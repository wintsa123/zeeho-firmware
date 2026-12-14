// 功能：创建设备层：取 Api_BtPhone/Api_BtDevice 单例写入 +0x4cc/+0x4d4，连接蓝牙电话、960 蓝牙设备、WiFi 与 BLE 胎压信号到本模块槽并启动监听。
// 名称：dashclustor_init_device
// 地址：0x28d5c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustor_init_device() */

void __thiscall DashClustorModule::dashclustor_init_device(DashClustorModule *this)

{
  QDebug *pQVar1;
  Api_BtPhone *this_00;
  int iVar2;
  QObject *pQVar3;
  int iVar4;
  Api_BtDevice *this_01;
  BleControl *this_02;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x77;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclustor_init_device()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclustor_init_device");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x77);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  this_00 = (Api_BtPhone *)QDebug::~QDebug(aQStack_44);
  iVar2 = Api_BtPhone::getInstance(this_00);
  if (iVar2 == 0) {
    pQVar3 = (QObject *)0x0;
  }
  else {
    pQVar3 = operator_new(0x10);
    *(int *)(pQVar3 + 0xc) = iVar2;
    *(undefined4 *)pQVar3 = 1;
    *(undefined4 *)(pQVar3 + 4) = 1;
    *(code **)(pQVar3 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<Api_BtPhone,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB41(iVar2,0));
  }
  iVar4 = *(int *)(this + 0x4d0);
  *(int *)(this + 0x4cc) = iVar2;
  *(QObject **)(this + 0x4d0) = pQVar3;
  this_01 = (Api_BtDevice *)0x0;
  if (iVar4 != 0) {
    this_01 = (Api_BtDevice *)FUN_0002821e();
  }
  iVar2 = Api_BtDevice::getInstance(this_01);
  if (iVar2 == 0) {
    pQVar3 = (QObject *)0x0;
  }
  else {
    pQVar3 = operator_new(0x10);
    *(int *)(pQVar3 + 0xc) = iVar2;
    *(undefined4 *)pQVar3 = 1;
    *(undefined4 *)(pQVar3 + 4) = 1;
    *(code **)(pQVar3 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<Api_BtDevice,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB41(iVar2,0));
  }
  iVar4 = *(int *)(this + 0x4d8);
  *(int *)(this + 0x4d4) = iVar2;
  *(QObject **)(this + 0x4d8) = pQVar3;
  if (iVar4 != 0) {
    FUN_0002821e();
  }
  if (*(int *)(this + 0x4cc) != 0) {
    QObject::connect((Connection *)&local_34,*(int *)(this + 0x4cc),
                     "2m_signal_btConnectStatus(uint8_t)",this,
                     "1dashclutorModule_btphoneConnect(uint8_t)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btSignalLevel(uint8_t)",this,
                     "1dashclutorModule_btphoneSignal(uint8_t)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btBatteryLevel(uint8_t)",this,
                     "1dashclutorModule_btphoneBattery(uint8_t)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btAudioPlayStatus(uint8_t)",this,
                     "1dashclutorModule_btAudioPlayStatus(uint8_t)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btMusicInfo(BtMusicInfo *)",this,
                     "1dashclutorModule_btMusicInfo(BtMusicInfo *)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btAudioPlayTimeData(BtPlaybackTime *)",this,
                     "1dashclutorModule_btAudioPlayTime(BtPlaybackTime *)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btphone_callcomming(BtAddr, QString, QString)",this,
                     "1dashclutorModule_btCallComing(BtAddr, QString, QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_btphone_outgoing(BtAddr, QString, QString)",this,
                     "1dashclutorModule_btOutGoing(BtAddr, QString, QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_callprogressNum(BtAddr ,QString ,QString )",this,
                     "1dashclutorModule_btCallProcess(BtAddr ,QString ,QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),"2m_signal_callidle()",
                     this,"1dashclutorModule_btCallIdle()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4cc),
                     "2m_signal_local_addr(QByteArray)",this,
                     "1dashclustorModule_recLocalBtAddr(QByteArray)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    if (*(int *)(this + 0x4cc) != 0) {
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_getbt960_version(string)",this,
                       "1dashclutorModule_recBtDeviceVersion960(string)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_getbt960_address(string)",this,
                       "1dashclutorModule_recBtDeviceAddr960(string)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_getbt960_name(string)",this,
                       "1dashclutorModule_recBtDeviceName960(string)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_bt960Device1ConnState(int)",this,
                       "1dashclustorModule_recBtDevice1ConStatus(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_bt960Device2ConnState(int)",this,
                       "1dashclustorModule_recBtDevice2ConStatus(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_bt960Device1Battery(int)",this,
                       "1dashclustorModule_recBtDevice1Battery(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4d4),
                       "2m_signal_bt960Device2Battery(int)",this,
                       "1dashclustorModule_recBtDevice2Battery(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
    }
  }
  iVar2 = WifiControl::getInstance();
  *(int *)(this + 0x4b4) = iVar2;
  this_02 = (BleControl *)0x0;
  if (iVar2 != 0) {
    QObject::connect((Connection *)&local_34,iVar2,"2sigWifiApStaStateChanged(int, int)",this,
                     "1dashclutorModule_getWifiStatus(int, int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b4),
                     "2staConnComplete(const string &, const string &, bool)",this,
                     "1staConnComplete(const string &, const string &, bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    this_02 = (BleControl *)WifiControl::initWifiChangeListener();
  }
  iVar2 = BleControl::getInstance(this_02);
  *(int *)(this + 0x4b8) = iVar2;
  if (iVar2 != 0) {
    QObject::connect((Connection *)&local_34,iVar2,"2signalFrontWheelInfo(int, int, int,int)",this,
                     "1dashclutorModule_getBleTireFront(int, int, int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),
                     "2signalRearWheelInfo(int, int, int,int)",this,
                     "1dashclutorModule_getBleTireRear(int, int, int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),"2signalFrontWheelLoss()"
                     ,this,"1dashclutorModule_getBleTireFrontLost()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),"2signalRearWheelLoss()",
                     this,"1dashclutorModule_getBleTireRearLost()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),
                     "2signalFrontIsLearn(bool)",this,"1dashclustorModule_tireFrontIsLearn(bool)",0)
    ;
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),
                     "2signalRearIsLearn(bool)",this,"1dashclustorModule_tireRearIsLearn(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),
                     "2signalFrontWheelLeakage(int)",this,
                     "1dashclustorModule_tireFrontWheelLeakage(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x4b8),
                     "2signalRearWheelLeakage(int)",this,
                     "1dashclustorModule_tireRearWheelLeakage(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    BleControl::bleInit(*(BleControl **)(this + 0x4b8));
  }
  return;
}
