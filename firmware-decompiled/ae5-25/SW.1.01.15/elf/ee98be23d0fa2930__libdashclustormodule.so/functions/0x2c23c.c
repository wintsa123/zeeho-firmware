// 功能：取 MCUComModule 存到 this+0x4ec/+0x4f0，注册 vector<int>/vector<uint8_t> 元类型并双向连接 MCU 信号与模块槽，模块无效时打日志。
// 名称：dashclustor_getMCUComModule_init
// 地址：0x2c23c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002c3e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* DashClustorModule::dashclustor_getMCUComModule_init() */

void __thiscall DashClustorModule::dashclustor_getMCUComModule_init(DashClustorModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  QDebug aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  int *local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x358;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclustor_getMCUComModule_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_48,pQVar1);
  local_4c = QTime::currentTime();
  ::operator<<((QDebug *)local_44,aQStack_48,(QDebug *)&local_4c);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"dashclustor_getMCUComModule_init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x358);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUComModuleInit");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)local_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_50);
  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_44[0] + 0x30);
  QString::QString((QString *)aQStack_48,"mcucom");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)&local_3c,local_44[0],aQStack_48);
  uVar4 = *(undefined4 *)(this + 0x4f0);
  *(undefined4 *)(this + 0x4f0) = local_38;
  uVar5 = *(undefined4 *)(this + 0x4ec);
  *(undefined4 *)(this + 0x4ec) = local_3c;
  local_3c = uVar5;
  local_38 = uVar4;
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_3c);
  QString::~QString((QString *)aQStack_48);
  if ((*(int **)(this + 0x4ec) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))(), iVar2 == 0)) {
    local_3c = 1;
    local_38 = 0x393;
    local_34 = "dashclustormodule.cpp";
    local_30 = "void DashClustorModule::dashclustor_getMCUComModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar1);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"dashclustor_getMCUComModule_init");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x393);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_module not fine!");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x4ec) != 0);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_54);
  }
  else {
    local_3c = 1;
    local_38 = 0x35f;
    local_34 = "dashclustormodule.cpp";
    local_30 = "void DashClustorModule::dashclustor_getMCUComModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar1);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"dashclustor_getMCUComModule_init");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x35f);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x4ec) != 0);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_54);
    QMetaObject::normalizedType((char *)&local_3c);
    qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(pQVar1,0,1);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    QMetaObject::normalizedType((char *)&local_3c);
    qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pQVar1,0,1);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_9c,uVar4,"2mcucom_signal_Requ_BTVersion(int)",this);
    QMetaObject::Connection::~Connection(aCStack_9c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_98,uVar4,"2mcucom_signal_Requ_TestBTDevice(int)",this);
    QMetaObject::Connection::~Connection(aCStack_98);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_94,uVar4,"2mcucom_signal_Requ_BTVersion960(int)",this);
    QMetaObject::Connection::~Connection(aCStack_94);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_90,uVar4,"2mcucom_signal_Set_Color(bool, int)",this);
    QMetaObject::Connection::~Connection(aCStack_90);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_8c,uVar4,"2mcucom_signal_Requ_TestLED(int)",this);
    QMetaObject::Connection::~Connection(aCStack_8c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_88,this,"2m_signal_ateTestBtVersion(QString)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_88);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_84,this,"2m_signal_ateTestBtDeviceResult(int)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_84);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_80,this,"2m_signal_ateTestBtVersion960(QString)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_80);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_7c,uVar4,"2mcucom_signal_Requ_QRCode()",this);
    QMetaObject::Connection::~Connection(aCStack_7c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_78,uVar4,"2mcucom_signal_CFRide()",this);
    QMetaObject::Connection::~Connection(aCStack_78);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_74,this,"2m_signal_sendQRCodeUrl(QString)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_74);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_70,this,"2m_signal_sendWifiStatus(uint8_t)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_70);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_6c,this,"2m_signal_sendBtAddr(vector<uint8_t>)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_6c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_68,this,"2m_signal_sendBLEAddr(uint8_t *)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_68);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_64,this,"2m_signal_bleTireFront_forMcu(int, int,int,int)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_64);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_60,this,"2m_signal_bleTireRear_forMcu(int,int,int,int)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_60);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_5c,this,"2m_signal_bleTireFrontLost(bool)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_5c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect(aCStack_58,this,"2m_signal_bleTireRearLost(bool)",uVar4);
    QMetaObject::Connection::~Connection(aCStack_58);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect((Connection *)aQStack_54,this,"2m_signal_bleTireFrontIsLearn(bool)",uVar4);
    QMetaObject::Connection::~Connection((Connection *)aQStack_54);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect((Connection *)&local_50,this,"2m_signal_bleTireRearIsLearn(bool)",uVar4);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect((Connection *)&local_4c,this,"2m_signal_tireFrontWheelLeakage(int)",uVar4);
    QMetaObject::Connection::~Connection((Connection *)&local_4c);
    uVar4 = (**(code **)(**(int **)(this + 0x4ec) + 0x40))();
    QObject::connect((Connection *)aQStack_48,this,"2m_signal_tireRearWheelLeakage(int)",uVar4);
    QMetaObject::Connection::~Connection((Connection *)aQStack_48);
    *(undefined4 *)(this + 0x4f4) = 0;
    *(undefined4 *)(this + 0x4bc) = 0;
  }
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
