// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_bluetooth_pairing_request
// 地址：0x74830
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_bluetooth_pairing_request(bool) */

void __thiscall BaseWidget::slots_bluetooth_pairing_request(BaseWidget *this,bool param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int *piVar3;
  code *pcVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x1042;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_bluetooth_pairing_request(bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1042);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_bluetooth_pairing_request");
  QString::QString(aQStack_44,"===|slots_bluetooth_pairing_request: %1");
  QString::arg((QString *)&local_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0x78) == 0) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x1048;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::slots_bluetooth_pairing_request(bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1048);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_bluetooth_pairing_request");
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"===|slots_bluetooth_pairing_request Variable is null");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime((QDateTime *)aQStack_48);
    QDebug::~QDebug((QDebug *)aQStack_4c);
  }
  else {
    Api_BtPhone::get_btphone_BtPairingReqInfo();
    if (param_1) {
      QString::QString((QString *)&local_40,"");
      getDeviceInfo((BaseWidget *)&local_3c,(BtPairingReq_ *)this);
      pRVar1 = local_40;
      local_40 = local_3c;
      local_3c = pRVar1;
      QString::~QString((QString *)&local_3c);
      piVar3 = *(int **)(this + 0x44);
      pcVar4 = *(code **)(*piVar3 + 0x4f8);
      local_3c = local_40;
      QtPrivate::RefCount::ref(local_40);
      (*pcVar4)(piVar3,(BaseWidget *)&local_3c);
      QString::~QString((QString *)&local_3c);
      this[0x25a] = (BaseWidget)0x1;
      QString::~QString((QString *)&local_40);
    }
    else {
      (**(code **)(**(int **)(this + 0x44) + 0x4fc))();
      this[0x25a] = (BaseWidget)param_1;
    }
  }
  return;
}
