// 功能：get_btphone_stateConnect，按蓝牙协议类型（HFP/A2DP/PBAP）和连接状态更新 this 状态标志，联动来电/音乐/电话簿信号并触发 PBAP 电话簿下载。
// 名称：get_btphone_stateConnect
// 地址：0x34ccc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState) */

void __thiscall
Api_BtPhone::get_btphone_stateConnect
          (Api_BtPhone *this,QByteArray *param_2,RefCount *param_3,int param_4)

{
  Api_BtPhone *pAVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  RefCount *pRVar5;
  int iVar6;
  Api_BtPhone *pAVar7;
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QByteArray aQStack_40 [4];
  RefCount *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  local_38 = 0x42e;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_48,pQVar2);
  local_4c = QTime::currentTime();
  ::operator<<(aQStack_44,aQStack_48,&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_stateConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x42e);
  QByteArray::toHex();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_4);
  QDebug::operator<<(pQVar2,endl);
  QByteArray::~QByteArray(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_50);
  iVar6 = 0;
  pAVar7 = this + 0x504;
  do {
    iVar3 = QByteArray::data(param_2);
    pAVar1 = (Api_BtPhone *)(iVar3 + iVar6);
    iVar6 = iVar6 + 1;
    *pAVar7 = *pAVar1;
    pAVar7 = pAVar7 + 1;
  } while (iVar6 != 6);
  iVar6 = BlueToothModule::btGetPbapConnectionState(*(_BTAddr **)(this + 0x4d0));
  iVar3 = BlueToothModule::btGetHfpConnectionState(*(_BTAddr **)(this + 0x4d0));
  iVar4 = BlueToothModule::btGetA2dpConnectionState(*(_BTAddr **)(this + 0x4d0));
  local_3c = (RefCount *)0x1;
  local_38 = 0x437;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x437);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ptype =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PbapProfileState =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar6);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug((QDebug *)aQStack_40);
  local_3c = (RefCount *)0x1;
  local_38 = 0x438;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x438);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ptype =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"HfpProfileState =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug((QDebug *)aQStack_40);
  local_3c = (RefCount *)0x1;
  local_38 = 0x439;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x439);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ptype =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"A2dpProfileState =");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug((QDebug *)aQStack_40);
  if (param_3 == (RefCount *)0x0) {
    if (param_4 == 2) {
      local_3c = (RefCount *)0x1;
      local_38 = 0x43d;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 =
      "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x43d);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == Connected");
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_40);
      local_3c = *(RefCount **)param_2;
      this[0x46] = (Api_BtPhone)0x1;
      QtPrivate::RefCount::ref(local_3c);
      connectedSuc(this,(QByteArray *)&local_3c);
      QByteArray::~QByteArray((QByteArray *)&local_3c);
      this[0x48] = (Api_BtPhone)0x1;
      BlueToothModule::btConnectProfilePbap(*(_BTAddr **)(this + 0x4d0));
      m_signal_hfp_connected(this);
      return;
    }
    if (param_4 != 0) {
      return;
    }
    local_3c = (RefCount *)0x1;
    local_38 = 0x444;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x444);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == DisConnected");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug((QDebug *)aQStack_40);
    this[0x46] = (Api_BtPhone)0x0;
    m_signal_hfp_disconnected(this);
    local_3c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_3c);
    disConnectedSuc(this,&local_3c);
  }
  else if (param_3 == (RefCount *)0x2) {
    if (param_4 == 2) {
      local_3c = (RefCount *)0x1;
      local_38 = 1099;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 =
      "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,1099);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == Connected");
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_40);
      this[0x47] = (Api_BtPhone)0x1;
      m_signal_a2dp_connected(this);
      m_signal_btAudioUiOn(this);
      pRVar5 = (RefCount *)BlueToothModule::btAudioGetAudioStatus(*(_BTAddr **)(this + 0x4d0));
      if (pRVar5 == (RefCount *)0x1) {
        local_38 = 0x452;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 =
        "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
        local_2c = "default";
        local_3c = pRVar5;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
        QDebug::operator<<(pQVar2,"audioStatus == AudioStatusPlay");
        QDebug::~QDebug((QDebug *)aQStack_40);
        m_signal_btMusicPlay(this);
      }
      else if (pRVar5 == (RefCount *)0x2) {
        local_38 = 0x457;
        local_3c = (RefCount *)0x1;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 =
        "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
        QDebug::operator<<(pQVar2,"audioStatus == AudioStatusPause");
        QDebug::~QDebug((QDebug *)aQStack_40);
        m_signal_btMusicPause(this);
      }
      BlueToothModule::btAudioGetAvrcpMusicInfo(*(_BTAddr **)(this + 0x4d0));
      local_3c = *(RefCount **)param_2;
      QtPrivate::RefCount::ref(local_3c);
      connectedSuc(this,&local_3c);
    }
    else {
      if (param_4 != 0) {
        return;
      }
      local_3c = (RefCount *)0x1;
      local_38 = 0x461;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 =
      "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x461);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == DisConnected");
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_40);
      this[0x47] = (Api_BtPhone)0x0;
      m_signal_a2dp_disconnected(this);
      local_3c = *(RefCount **)param_2;
      QtPrivate::RefCount::ref(local_3c);
      disConnectedSuc(this,&local_3c);
    }
  }
  else {
    if (param_3 != (RefCount *)0x1) {
      local_3c = (RefCount *)0x1;
      local_38 = 0x47c;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 =
      "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x47c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ptype:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_3);
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_40);
      return;
    }
    local_38 = 0x467;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
    local_2c = "default";
    local_3c = param_3;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x467);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ptype == Pbabc");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_4);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug((QDebug *)aQStack_40);
    if (param_4 != 0) {
      if (param_4 == 2) {
        local_3c = (RefCount *)0x1;
        local_38 = 0x473;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 =
        "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x473);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == Connected");
        QDebug::operator<<(pQVar2,endl);
        QDebug::~QDebug((QDebug *)aQStack_40);
        local_3c = *(RefCount **)param_2;
        QtPrivate::RefCount::ref(local_3c);
        m_signal_btphone_telphone_connect(this,(QList<BtPhonebookRecord> *)&local_3c);
        QByteArray::~QByteArray((QByteArray *)&local_3c);
        *(undefined4 *)(this + 0x54) = 0;
        *(undefined4 *)(this + 0x58) = 0;
        this[0x48] = (Api_BtPhone)0x1;
        this[0x500] = (Api_BtPhone)0x1;
        BlueToothModule::btPhonebookLoadHistoryLogData(*(undefined4 *)(this + 0x4d0),this + 0x504,4)
        ;
        return;
      }
      return;
    }
    local_3c = (RefCount *)0x1;
    local_38 = 0x469;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_stateConnect(QByteArray, BtProfileType, BtConnState)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_stateConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x469);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status == DisConnected");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug((QDebug *)aQStack_40);
    *(undefined2 *)(this + 0x44) = 0;
    this[0x48] = (Api_BtPhone)0x0;
    local_3c = *(RefCount **)(this + 0x4c8);
    *(undefined4 **)(this + 0x4c8) = &QListData::shared_null;
    QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&local_3c);
    local_3c = *(RefCount **)(this + 0x4c0);
    *(undefined4 **)(this + 0x4c0) = &QListData::shared_null;
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_3c);
    QList<BtPhonebookRecord>::QList((QList<BtPhonebookRecord> *)&local_3c,(QList *)(this + 0x4c8));
    m_signal_btphone_append_book(this,(QList<BtPhonebookRecord> *)&local_3c);
    QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&local_3c);
    QList<BtPhoneHistoryRecord>::QList
              ((QList<BtPhoneHistoryRecord> *)&local_3c,(QList *)(this + 0x4c0));
    m_signal_btphone_finish_history(this,(QList<BtPhonebookRecord> *)&local_3c);
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_3c);
    local_3c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_3c);
    m_signal_btphone_telphone_disconnect(this,(QList<BtPhonebookRecord> *)&local_3c);
  }
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  return;
}
