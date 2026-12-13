// 功能：QrInfo：更新 qrCodeInfo。
// 名称：update_qrCodeInfo
// 地址：0x41eaaef0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::update_qrCodeInfo() */

void __thiscall QrInfo::update_qrCodeInfo(QrInfo *this)

{
  QDebug *pQVar1;
  RefCount *local_28;
  RefCount *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = (RefCount *)0x1;
  uStack_20 = 0x6f;
  local_1c = "qrcode/qrinfo.cpp";
  local_18 = "void QrInfo::update_qrCodeInfo()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"update_qrCodeInfo");
  QDebug::~QDebug((QDebug *)&local_28);
  if (*(int *)(this + 0x28) == 0) {
    initEcModule(this);
  }
  sendGetQRCodeUrlSig(this);
  local_24 = *(RefCount **)(this + 0x2c);
  QtPrivate::RefCount::ref(local_24);
  updateWifiName(this,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  getQRCodeUrl();
  local_24 = local_28;
  QtPrivate::RefCount::ref(local_28);
  updateQRCode(this,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  return;
}
