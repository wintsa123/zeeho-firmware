// 功能：get_btphone_stateCall，按 BtCallEvent 分发通话状态：处理来电、去电、接通/通话中和挂断，维护号码/联系人/时间字段并发送对应信号和 Api_BtDevice 回调。
// 名称：get_btphone_stateCall
// 地址：0x36804
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent) */

void __thiscall Api_BtPhone::get_btphone_stateCall(Api_BtPhone *this,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDateTime aQStack_bc [4];
  RefCount *local_b8;
  RefCount *local_b4;
  undefined4 uStack_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [4];
  undefined4 uStack_9c;
  char *local_98;
  char *local_94;
  char *local_90;

  local_a0[0] = '\x01';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  uStack_9c = 0x4a9;
  local_98 = "dashclustor_btPhone/api_btphone.cpp";
  local_94 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
  local_90 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b4,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtCallEvent:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)&local_b4);
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  memset(&uStack_9c,0,0x7c);
  if (param_3 == 0x102) {
    if (*(int *)(this + 0x60) == 9) {
      iVar2 = BlueToothModule::btPhoneGetIncomingCallNum
                        (*(_BTAddr **)(this + 0x4d0),(char *)(this + 0x504));
      if (iVar2 != 0) {
        local_b4 = (RefCount *)0x1;
        uStack_b0 = 0x4b5;
        local_ac = "dashclustor_btPhone/api_btphone.cpp";
        local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
        local_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
        QDebug::operator<<(pQVar1,"btPhoneGetIncomingCallNum call fail!");
        goto LAB_00036ede;
      }
      QString::fromUtf8((QString *)&local_b4,local_a0,-1);
      uVar3 = *(undefined4 *)(this + 0x88);
      *(RefCount **)(this + 0x88) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      local_b8 = *(RefCount **)(this + 0x88);
      QtPrivate::RefCount::ref(local_b8);
      getNameByNum((QDebug *)&local_b4,this,(QString *)&local_b8);
      uVar3 = *(undefined4 *)(this + 0x84);
      *(RefCount **)(this + 0x84) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      local_b4 = (RefCount *)0x1;
      uStack_b0 = 0x4b3;
      local_ac = "dashclustor_btPhone/api_btphone.cpp";
      local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"number =");
      QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
      QDebug::~QDebug((QDebug *)&local_b8);
      *(undefined4 *)(this + 0x60) = 3;
      Api_BtDevice::callIncoming(*(Api_BtDevice **)(this + 0x4d8));
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_b8,"yyyyMMddThhmmss");
      QDateTime::toString((QString *)&local_b4);
      uVar3 = *(undefined4 *)(this + 0x8c);
      *(RefCount **)(this + 0x8c) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      QDateTime::~QDateTime(aQStack_bc);
      local_b8 = *(RefCount **)(this + 0x84);
      *(undefined4 *)(this + 0x68) = 1;
      QtPrivate::RefCount::ref(local_b8);
      local_b4 = *(RefCount **)(this + 0x88);
      QtPrivate::RefCount::ref(local_b4);
      m_signal_btphone_callcomming
                (this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508),
                 (QString *)&local_b8,(QDebug *)&local_b4);
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      local_b4 = (RefCount *)0x1;
      uStack_b0 = 0x4be;
      local_ac = "dashclustor_btPhone/api_btphone.cpp";
      local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Incoming call name:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x84));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," number:");
      QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
      QDebug::~QDebug((QDebug *)&local_b8);
    }
    else {
      BlueToothModule::btPhoneRejectCall(*(_BTAddr **)(this + 0x4d0));
    }
    local_b4 = (RefCount *)0x1;
    uStack_b0 = 0x4c2;
    local_ac = "dashclustor_btPhone/api_btphone.cpp";
    local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
    QDebug::operator<<(pQVar1,"Incoming call");
  }
  else if (param_3 == 0x103) {
    iVar2 = BlueToothModule::btPhoneGetOutgoingCallNum
                      (*(_BTAddr **)(this + 0x4d0),(char *)(this + 0x504));
    if (iVar2 == 0) {
      QString::fromUtf8((QString *)&local_b4,local_a0,-1);
      uVar3 = *(undefined4 *)(this + 0x88);
      *(RefCount **)(this + 0x88) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      local_b8 = *(RefCount **)(this + 0x88);
      QtPrivate::RefCount::ref(local_b8);
      getNameByNum((QDebug *)&local_b4,this,(QString *)&local_b8);
      uVar3 = *(undefined4 *)(this + 0x84);
      *(RefCount **)(this + 0x84) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      local_b4 = (RefCount *)0x1;
      uStack_b0 = 0x4c8;
      local_ac = "dashclustor_btPhone/api_btphone.cpp";
      local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"number =");
      QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
      QDebug::~QDebug((QDebug *)&local_b8);
      checkAudio(this);
      *(undefined4 *)(this + 0x60) = 4;
      local_b4 = (RefCount *)0x1;
      uStack_b0 = 0x4d0;
      local_ac = "dashclustor_btPhone/api_btphone.cpp";
      local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Outgoing call name:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x84));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," number:");
      QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
      QDebug::~QDebug((QDebug *)&local_b8);
      Api_BtDevice::callCalling(*(Api_BtDevice **)(this + 0x4d8));
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_b8,"yyyyMMddThhmmss");
      QDateTime::toString((QString *)&local_b4);
      uVar3 = *(undefined4 *)(this + 0x8c);
      *(RefCount **)(this + 0x8c) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      QDateTime::~QDateTime(aQStack_bc);
      local_b8 = *(RefCount **)(this + 0x84);
      *(undefined4 *)(this + 0x68) = 2;
      QtPrivate::RefCount::ref(local_b8);
      local_b4 = *(RefCount **)(this + 0x88);
      QtPrivate::RefCount::ref(local_b4);
      m_signal_btphone_outgoing
                (this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508),
                 (QString *)&local_b8,(QDebug *)&local_b4);
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      DAT_00068fb0 = 0;
      return;
    }
    local_b4 = (RefCount *)0x1;
    uStack_b0 = 0x4ca;
    local_ac = "dashclustor_btPhone/api_btphone.cpp";
    local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
    QDebug::operator<<(pQVar1,"btPhoneGetOutgoingCallNum call fail!");
  }
  else if (param_3 == 0x104) {
    checkAudio(this);
    local_b4 = (RefCount *)0x1;
    uStack_b0 = 0x4d8;
    local_ac = "dashclustor_btPhone/api_btphone.cpp";
    local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Progressing call name:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x84));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," number:");
    QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
    QDebug::~QDebug((QDebug *)&local_b8);
    if (*(int *)(*(int *)(this + 0x88) + 4) == 0) {
      iVar2 = BlueToothModule::btPhoneGetProgressingCallNum
                        (*(_BTAddr **)(this + 0x4d0),(char *)(this + 0x504));
      if (iVar2 == 0) {
        QString::fromUtf8((QString *)&local_b4,local_a0,-1);
        uVar3 = *(undefined4 *)(this + 0x88);
        *(RefCount **)(this + 0x88) = local_b4;
        local_b4 = (RefCount *)uVar3;
        QString::~QString((QString *)&local_b4);
        local_b8 = *(RefCount **)(this + 0x88);
        QtPrivate::RefCount::ref(local_b8);
        getNameByNum((QDebug *)&local_b4,this,(QDebug *)&local_b8);
        uVar3 = *(undefined4 *)(this + 0x84);
        *(RefCount **)(this + 0x84) = local_b4;
        local_b4 = (RefCount *)uVar3;
        QString::~QString((QString *)&local_b4);
        QString::~QString((QString *)&local_b8);
      }
      else {
        local_b4 = (RefCount *)0x1;
        uStack_b0 = 0x4df;
        local_ac = "dashclustor_btPhone/api_btphone.cpp";
        local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
        local_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
        QDebug::operator<<(pQVar1,"btPhoneGetProgressingCallNum call fail!");
        QDebug::~QDebug((QDebug *)&local_b8);
      }
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_b8,"yyyyMMddThhmmss");
      QDateTime::toString((QString *)&local_b4);
      uVar3 = *(undefined4 *)(this + 0x8c);
      *(RefCount **)(this + 0x8c) = local_b4;
      local_b4 = (RefCount *)uVar3;
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_b8);
      QDateTime::~QDateTime(aQStack_bc);
    }
    DAT_00068fb0 = 0;
    if (*(int *)(this + 0x60) == 9) {
      Api_BtDevice::callCalling(*(Api_BtDevice **)(this + 0x4d8));
    }
    *(undefined4 *)(this + 0x60) = 5;
    m_signal_callprogress(this);
    local_b8 = *(RefCount **)(this + 0x84);
    QtPrivate::RefCount::ref(local_b8);
    local_b4 = *(RefCount **)(this + 0x88);
    QtPrivate::RefCount::ref(local_b4);
    m_signal_callprogressNum
              (this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508),(QDebug *)&local_b8,
               (QDebug *)&local_b4);
    QString::~QString((QString *)&local_b4);
    QString::~QString((QString *)&local_b8);
    Api_BtDevice::callTalking(*(Api_BtDevice **)(this + 0x4d8));
    local_b4 = (RefCount *)0x1;
    uStack_b0 = 0x4eb;
    local_ac = "dashclustor_btPhone/api_btphone.cpp";
    local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
    QDebug::operator<<(pQVar1,"Progressing call.....");
  }
  else {
    if (param_3 != 0x101) {
      return;
    }
    if ((this[0x45] != (Api_BtPhone)0x0) && (*(int *)(this + 0x60) != 9)) {
      addBookHistoryItem(this);
    }
    QString::operator=((QString *)(this + 0x88),"");
    QString::operator=((QString *)(this + 0x84),"");
    *(undefined4 *)(this + 0x68) = 0;
    Api_BtDevice::callHandUp(*(Api_BtDevice **)(this + 0x4d8));
    *(undefined4 *)(this + 0x60) = 9;
    m_signal_callidle(this);
    DAT_00068fb0 = 0;
    local_b4 = (RefCount *)0x1;
    uStack_b0 = 0x4f8;
    local_ac = "dashclustor_btPhone/api_btphone.cpp";
    local_a8 = "void Api_BtPhone::get_btphone_stateCall(QByteArray, BtCallEvent)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateCall");
    QDebug::operator<<(pQVar1,"callEventIdle call.....");
  }
LAB_00036ede:
  QDebug::~QDebug((QDebug *)&local_b8);
  return;
}
