// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：api_btphone_init
// 地址：0x33150
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00033240 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Api_BtPhone::api_btphone_init() */

void __thiscall Api_BtPhone::api_btphone_init(Api_BtPhone *this)

{
  QDebug *pQVar1;
  QTimer *this_00;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Connection aCStack_a0 [4];
  Connection aCStack_9c [4];
  Connection aCStack_98 [4];
  Connection aCStack_94 [4];
  Connection aCStack_90 [4];
  Connection aCStack_8c [4];
  Connection aCStack_88 [4];
  Connection aCStack_84 [4];
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  int *local_64 [2];
  QDebug aQStack_5c [8];
  int local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (code *)0x1;
  local_38 = 0x16a;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::api_btphone_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [apiBtphone]:");
  QDebug::QDebug((QDebug *)&local_4c,pQVar1);
  local_54[0] = QTime::currentTime();
  ::operator<<((QDebug *)&local_44,(QDebug *)&local_4c,(QSharedPointer *)local_54);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"api_btphone_init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_0004a6e2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug((QDebug *)&local_4c);
  QDebug::~QDebug(aQStack_5c);
  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_64[0] + 0x30);
  QString::QString((QString *)&local_3c,"bluetooth");
  (*pcVar3)(aQStack_5c,local_64[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<BlueToothModulePlugin,spappframework::Module>
            ((QSharedPointer *)local_54);
  qRegisterMetaType<BtProfileType>(pQVar1,0,1);
  qRegisterMetaType<BtConnState>(pQVar1,0,1);
  qRegisterMetaType<BtServiceEvent>(pQVar1,0,1);
  qRegisterMetaType<BtDownloadStatus>(pQVar1,0,1);
  qRegisterMetaType<BtDownloadStatus>(pQVar1,0,1);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneHistoryRecord,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneHistoryRecord,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneHistoryRecord,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Destruct)
  ;
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  if (local_54[0] != 0) {
    BlueToothModulePlugin::getBtModule();
    uVar4 = *(undefined4 *)(this + 0x4d4);
    *(undefined4 *)(this + 0x4d4) = local_48;
    uVar5 = *(undefined4 *)(this + 0x4d0);
    *(undefined4 *)(this + 0x4d0) = local_4c;
    local_4c = uVar5;
    local_48 = uVar4;
    QSharedPointer<BlueToothModule>::~QSharedPointer((QSharedPointer<BlueToothModule> *)&local_4c);
    if (*(int *)(this + 0x4d0) != 0) {
      QObject::connect(aCStack_a0,*(int *)(this + 0x4d0),
                       "2btServiceEventComing(QByteArray, BtServiceEvent)",this);
      QMetaObject::Connection::~Connection(aCStack_a0);
      QObject::connect(aCStack_9c,*(undefined4 *)(this + 0x4d0),
                       "2btConnectStatesChange(QByteArray, BtProfileType, BtConnState)",this);
      QMetaObject::Connection::~Connection(aCStack_9c);
      QObject::connect(aCStack_98,*(undefined4 *)(this + 0x4d0),
                       "2btCallStatesChange(QByteArray, BtCallEvent)",this);
      QMetaObject::Connection::~Connection(aCStack_98);
      QObject::connect(aCStack_94,*(undefined4 *)(this + 0x4d0),
                       "2btSendPhonebookdown(BtDownloadStatus, int, int)",this);
      QMetaObject::Connection::~Connection(aCStack_94);
      QObject::connect(aCStack_90,*(undefined4 *)(this + 0x4d0),
                       "2btSendHistorydown(BtDownloadStatus, int, int)",this);
      QMetaObject::Connection::~Connection(aCStack_90);
      QObject::connect(aCStack_8c,*(undefined4 *)(this + 0x4d0),
                       "2btAudioPlayStatusChange(BtAudioStatus)",this);
      QMetaObject::Connection::~Connection(aCStack_8c);
      QObject::connect(aCStack_88,*(undefined4 *)(this + 0x4d0),"2btSendMusicInfo()",this);
      QMetaObject::Connection::~Connection(aCStack_88);
      QObject::connect(aCStack_84,*(undefined4 *)(this + 0x4d0),"2btSendPlayBackTImeInfo()",this);
      QMetaObject::Connection::~Connection(aCStack_84);
      QObject::connect(aCStack_80,this,"2m_signal_btAudioUiOn()",*(undefined4 *)(this + 0x4d0));
      QMetaObject::Connection::~Connection(aCStack_80);
      QObject::connect(aCStack_7c,*(undefined4 *)(this + 0x4d0),"2btPhoneSignalStatesChange(int)",
                       this);
      QMetaObject::Connection::~Connection(aCStack_7c);
      QObject::connect(aCStack_78,*(undefined4 *)(this + 0x4d0),"2btPhoneBatteryStatesChange(int)",
                       this);
      QMetaObject::Connection::~Connection(aCStack_78);
      QObject::connect(aCStack_74,*(undefined4 *)(this + 0x4d0),
                       "2btServiceEventComing(QByteArray , BtServiceEvent )",this);
      QMetaObject::Connection::~Connection(aCStack_74);
      BlueToothModule::btSetScanModeDiscoverable();
      uVar4 = IpcModule::getInstance();
      *(undefined4 *)(this + 0x4fc) = uVar4;
      QObject::connect(aCStack_70,uVar4,"2m_signal_changeUnitMetric(int)",this);
      QMetaObject::Connection::~Connection(aCStack_70);
      QObject::connect(aCStack_6c,*(undefined4 *)(this + 0x4d0),"2btPairingReqTouch(bool)",this);
      QMetaObject::Connection::~Connection(aCStack_6c);
    }
  }
  initialBt936();
  api_btphone_getPairedList(this,'\0');
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 8) = this_00;
  local_44 = QTimer::timeout;
  local_40 = 0;
  local_3c = api_btphone_getlocalName;
  local_38 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(Api_BtPhone::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_3c;
  puVar2[3] = local_38;
  QObject::connectImpl(aCStack_68,this_00,(QDebug *)&local_44,this);
  QMetaObject::Connection::~Connection(aCStack_68);
  QTimer::start(*(int *)(this + 8));
  initVolumes();
  btGetLocalAddr(this);
  QSharedPointer<BlueToothModulePlugin>::~QSharedPointer
            ((QSharedPointer<BlueToothModulePlugin> *)local_54);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_5c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_64);
  return;
}
