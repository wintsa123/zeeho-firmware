// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：creatQrUiScene
// 地址：0x41eaa898
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::creatQrUiScene() */

void __thiscall QrInfo::creatQrUiScene(QrInfo *this)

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
  uStack_28 = 0x35;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::creatQrUiScene()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"creatQrUiScene");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x20) == 0) {
    local_2c = *(RefCount **)(this + 0x24);
    QtPrivate::RefCount::ref(local_2c);
    pQVar2 = operator_new(100);
    QrScene::QrScene(pQVar2,this,(QString *)&local_2c);
    *(QrScene **)(this + 0x20) = pQVar2;
    QString::~QString((QString *)&local_2c);
    local_2c = (RefCount *)0x58;
    uStack_28 = 0x58;
    local_24 = (char *)0x31f;
    local_20 = (char *)0x1df;
    QWidget::setGeometry(*(QRect **)(this + 0x20));
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x39;
    local_24 = "qrcode/qrinfo.cpp";
    local_20 = "void QrInfo::creatQrUiScene()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"creatQrUiScene");
    QDebug::operator<<(pQVar1,"pQrScene new");
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
