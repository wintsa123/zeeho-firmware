// 功能：QrInfo：设置 qrScenePosition。
// 名称：set_qrScenePosition
// 地址：0x41eaafc0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::set_qrScenePosition(int, int) */

void QrInfo::set_qrScenePosition(int param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x8d;
  local_14 = "qrcode/qrinfo.cpp";
  local_10 = "void QrInfo::set_qrScenePosition(int, int)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"set_qrScenePosition");
  QDebug::~QDebug(aQStack_20);
  return;
}
