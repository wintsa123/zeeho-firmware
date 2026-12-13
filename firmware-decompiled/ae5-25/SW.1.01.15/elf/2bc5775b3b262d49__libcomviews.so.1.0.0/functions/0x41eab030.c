// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：get_qrInfo
// 地址：0x41eab030
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::get_qrInfo() */

void QrInfo::get_qrInfo(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x92;
  local_14 = "qrcode/qrinfo.cpp";
  local_10 = "void QrInfo::get_qrInfo()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"get_qrInfo");
  QDebug::~QDebug(aQStack_20);
  return;
}
