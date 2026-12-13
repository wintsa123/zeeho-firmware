// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：getQRCodeUrl
// 地址：0x41eaadb4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::getQRCodeUrl() */

void QrInfo::getQRCodeUrl(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  RefCount *this;
  int in_r1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x5e;
  local_1c = "qrcode/qrinfo.cpp";
  local_18 = "QString QrInfo::getQRCodeUrl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getQRCodeUrl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mUrlStr=");
  QDebug::operator<<(pQVar1,(QString *)(in_r1 + 0x24));
  QDebug::~QDebug(aQStack_28);
  this = *(RefCount **)(in_r1 + 0x24);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
