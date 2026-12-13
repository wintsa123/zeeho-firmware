// 功能：QrInfo：更新 QRCode。
// 名称：updateQRCode
// 地址：0x41eaae48
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::updateQRCode(QString) */

void __thiscall QrInfo::updateQRCode(QrInfo *this,QString *param_2)

{
  QDebug *pQVar1;
  QrScene *pQVar2;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x65;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::updateQRCode(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateQRCode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mUrl=");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  pQVar2 = *(QrScene **)(this + 0x20);
  if (pQVar2 != (QrScene *)0x0) {
    local_2c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_2c);
    QrScene::createQRCode(pQVar2,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
  }
  return;
}
