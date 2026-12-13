// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：getWifiName
// 地址：0x41eaac20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::getWifiName(std::__cxx11::string) */

void __thiscall QrInfo::getWifiName(QrInfo *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4c;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::getWifiName(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"getWifiName");
  QDebug::~QDebug(aQStack_30);
  QString::operator=((QString *)(this + 0x2c),(char *)*param_2);
  local_2c = 1;
  uStack_28 = 0x4f;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::getWifiName(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getWifiName");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----wifiName:");
  QDebug::operator<<(pQVar1,(QString *)(this + 0x2c));
  QDebug::~QDebug(aQStack_30);
  return;
}
