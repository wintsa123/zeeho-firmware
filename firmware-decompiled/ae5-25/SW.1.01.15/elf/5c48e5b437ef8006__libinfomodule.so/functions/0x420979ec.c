// 功能：InfoModule：设置 BluetoohVisible。
// 名称：setBluetoohVisible
// 地址：0x420979ec
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::setBluetoohVisible() */

void __thiscall InfoModule::setBluetoohVisible(InfoModule *this)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QDebug aQStack_64 [4];
  QString aQStack_60 [16];
  QVariant aQStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0x8b;
  local_38 = "infomodule.cpp";
  local_34 = "void InfoModule::setBluetoohVisible()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setBluetoohVisible");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," SYS_INFO_NAME_HICAR: ");
  QString::QString(aQStack_60,"hicar");
  getSysState(aQStack_50,this,aQStack_60);
  bVar1 = (bool)QVariant::toBool();
  QDebug::operator<<(pQVar2,bVar1);
  QVariant::~QVariant(aQStack_50);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  QString::QString(aQStack_6c,"AndroidAuto");
  getSysState(aQStack_60,this,aQStack_6c);
  iVar3 = QVariant::toBool();
  if (iVar3 == 0) {
    QString::QString(aQStack_68,"carplay");
    getSysState(aQStack_50,this,aQStack_68);
    iVar3 = QVariant::toBool();
    if (iVar3 == 0) {
      QString::QString((QString *)aQStack_64,"hicar");
      getSysState((QVariant *)&local_40,this,aQStack_64);
      iVar3 = QVariant::toBool();
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_64);
    }
    QVariant::~QVariant(aQStack_50);
    QString::~QString(aQStack_68);
  }
  QVariant::~QVariant((QVariant *)aQStack_60);
  QString::~QString(aQStack_6c);
  local_40 = 1;
  if (iVar3 == 0) {
    local_3c = 0x91;
    local_38 = "infomodule.cpp";
    local_34 = "void InfoModule::setBluetoohVisible()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setBluetoohVisible");
    QDebug::operator<<(pQVar2,0x91);
    QDebug::~QDebug((QDebug *)aQStack_50);
    setBluetoohVisiblesgl(this);
  }
  else {
    local_3c = 0x8f;
    local_38 = "infomodule.cpp";
    local_34 = "void InfoModule::setBluetoohVisible()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setBluetoohVisible");
    QDebug::operator<<(pQVar2,"Existing mobile phone interconnection,so do nothing");
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  return;
}
