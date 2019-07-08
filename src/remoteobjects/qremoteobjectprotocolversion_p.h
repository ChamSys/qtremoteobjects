#ifndef QREMOTEOBJECTPROTOCOLVERSION_P_H
#define QREMOTEOBJECTPROTOCOLVERSION_P_H

//
//  W A R N I N G
//  -------------
//
// This file is not part of the Qt API.  It exists purely as an
// implementation detail.  This header file may change from version to
// version without notice, or even be removed.
//
// We mean it.
//

#include <QtCore/qdatastream.h>
#include <QtCore/qstring.h>

namespace QtRemoteObjects {

enum class ProtocolVersion {
  QtRO1_1, // Qt 5.11
  QtRO1_3, // Qt.5.12.4
  QtRO2_0, // Qt 6.0

  Latest = QtRO2_0
};

constexpr QLatin1String protocolVersionString(const ProtocolVersion v)
{
  switch (v) {
  case ProtocolVersion::QtRO1_1:
    return QLatin1String("QtRO 1.1");
  case ProtocolVersion::QtRO1_3:
    return QLatin1String("QtRO 1.3");
  case ProtocolVersion::QtRO2_0:
    return QLatin1String("QtRO 2.0");
  }

  return protocolVersionString(ProtocolVersion::Latest);
}

constexpr int dataStreamVersion(const ProtocolVersion v)
{
  switch (v) {
  case ProtocolVersion::QtRO1_1:
    return QDataStream::Qt_5_11;
  case ProtocolVersion::QtRO1_3:
    return QDataStream::Qt_5_12;
  case ProtocolVersion::QtRO2_0:
    return QDataStream::Qt_6_2;
  }

  return dataStreamVersion(ProtocolVersion::Latest);
}

} // QtRemoteObjects namespace

#endif // QREMOTEOBJECTPROTOCOLVERSION_P_H
