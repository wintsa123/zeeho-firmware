// 功能：MCUCOMPlugin startup 中可见建立信号连接、启动定时器，间接调用目标待核。
// 名称：startup
// 地址：0x5daf0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0005cf62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* MCUCOMPlugin::startup() */

undefined4 __thiscall MCUCOMPlugin::startup(MCUCOMPlugin *this)

{
  MCUCOMModule MVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  uint uVar5;
  QTimer *pQVar6;
  int *piVar7;
  MCUCOMModule *this_00;
  MCUCOMModule *pMVar8;
  code *pcVar9;
  MCUCOMModule *pMVar10;
  MCUCOMModule *pMStack_10c;
  uint uStack_f8;
  QString aQStack_f4 [4];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *apiStack_e8 [2];
  QSharedPointer<spappframework::Module> aQStack_e0 [8];
  QDebug aQStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  QString *pQStack_bc;
  int iStack_b8;
  char *pcStack_b4;
  char *pcStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  char *pcStack_98;

  this_00 = *(MCUCOMModule **)(this + 0x10);
  if (this_00 == (MCUCOMModule *)0x0) {
    return 0xffffffff;
  }
  uStack_a8 = 1;
  uStack_a4 = 0x3a0;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3a0);
  QDebug::operator<<(pQVar3,"------cfmcu_com_module initial");
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  MCUCOMModule::check_burglar_alarm();
  while( true ) {
    iVar4 = __system_properties_init();
    uStack_a8 = 1;
    if (iVar4 == 0) break;
    pcStack_9c = "int MCUCOMModule::initial()";
    pcStack_98 = "default";
    uStack_a4 = 0x3a4;
    pcStack_a0 = "mcucommodule.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3a4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"__system_properties_init retry");
    QDebug::operator<<(pQVar3,DAT_0009a1d0);
    QDebug::~QDebug((QDebug *)&pQStack_bc);
    sleep(1);
    DAT_0009a1d0 = DAT_0009a1d0 + 1;
  }
  uStack_a4 = 0x3a8;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  QDebug::operator<<(pQVar3,"__system_properties_init   OK!");
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  MCUCOMModule::setInitValue(this_00);
  *(undefined4 *)(this_00 + 0x101540) = 0;
  *(undefined4 *)(this_00 + 0x101538) = 0;
  iVar4 = CfcpControl::getInstance();
  *(int *)(this_00 + 0x101538) = iVar4;
  if (iVar4 == 0) {
    uStack_a8 = 1;
    uStack_a4 = 0x3d2;
    pcStack_a0 = "mcucommodule.cpp";
    pcStack_9c = "int MCUCOMModule::initial()";
    pcStack_98 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3d2);
    QDebug::operator<<(pQVar3,"---get cfcpctrl instance error---\n");
    QDebug::~QDebug((QDebug *)&pQStack_bc);
  }
  else {
    this_00[0x101590] = (MCUCOMModule)0x0;
    MCUCOMModule::openMCULogFile(this_00);
    MCUCOMModule::writeMCUBootFlag();
    uVar5 = *(uint *)(this_00 + 0x101538);
    CfcpControl::startCFCP(uVar5);
    qRegisterMetaType<std::vector<int,std::allocator<int>>>(uVar5,0,1);
    qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar5,0,1);
    QMetaObject::normalizedType((char *)&uStack_a8);
    QMetaType::registerNormalizedType
              ((QByteArray *)&uStack_a8,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct);
    QByteArray::~QByteArray((QByteArray *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,*(undefined4 *)(this_00 + 0x101538),
                     "2sendIntVehiclePropValue(int, int, int)",this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,*(undefined4 *)(this_00 + 0x101538),
                     "2sendIntVectorVehiclePropValue(int, int, int, vector<int>)",this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,*(undefined4 *)(this_00 + 0x101538),
                     "2sendBytesVehiclePropValue(int, int, int, vector<uint8_t>)",this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,*(undefined4 *)(this_00 + 0x101538),
                     "2sendStringVehiclePropValue(int, int, int, string)",this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,this_00,"2MCU_SIGNAL_SOUND_EFFECT_NOTIFY(int)",this_00
                    );
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QObject::connect((QByteArray *)&uStack_a8,this_00,"2MCUCOM_SIGNAL_RECV_AUDIO_FILE_FINISH()",
                     this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    uStack_a4 = 0x3c5;
    uStack_a8 = 1;
    pcStack_a0 = "mcucommodule.cpp";
    pcStack_9c = "int MCUCOMModule::initial()";
    pcStack_98 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"cfcp CONNECT OK!");
    QDebug::~QDebug((QDebug *)&pQStack_bc);
    pQVar6 = operator_new(0x18);
    QTimer::QTimer(pQVar6,(QObject *)0x0);
    *(QTimer **)(this_00 + 0x101584) = pQVar6;
    QTimer::setInterval((int)pQVar6);
    QObject::connect((QByteArray *)&uStack_a8,*(undefined4 *)(this_00 + 0x101584),"2timeout()",
                     this_00);
    QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
    QTimer::start();
    MCUCOMModule::init_qmi8658_sensor(this_00);
    MCUCOMModule::readResumeFestivalEggsInfo(this_00);
    MCUCOMModule::readPowerOnPasswdFromSys();
  }
  piVar7 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  uStack_cc = 0;
  iVar4 = (**(code **)(*piVar7 + 0x78))(piVar7,0x129,0x14,&uStack_d0);
  uStack_a8 = 1;
  uStack_a4 = 0x3ec;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3ec);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  if (iVar4 == 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((uint)&pQStack_bc,(allocator *)0x10);
    iVar4 = 0;
    pMVar8 = this_00 + 0x1439;
    pMVar10 = (MCUCOMModule *)((int)&uStack_d0 + 1);
    do {
      MVar1 = *pMVar10;
      *pMVar8 = MVar1;
      *(MCUCOMModule *)(pQStack_bc + iVar4) = MVar1;
      uStack_a8 = 1;
      uStack_a4 = 0x3f2;
      pcStack_a0 = "mcucommodule.cpp";
      pcStack_9c = "int MCUCOMModule::initial()";
      pcStack_98 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d8,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3f2);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"init_getKeyCfg:");
      QDebug::operator<<(pQVar3,(uint)(byte)*pMVar8);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(aQStack_d8);
      pMVar8 = pMVar8 + 1;
      pMVar10 = pMVar10 + 1;
    } while (iVar4 != 0x10);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
               (vector *)&pQStack_bc);
    MCUCOMModule::mcucom_signal_cfgword(this_00,(QByteArray *)&uStack_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&pQStack_bc);
  }
  uStack_f0 = 0;
  uStack_ec = 0;
  iVar4 = (**(code **)(*piVar7 + 0x78))(piVar7,0x1c7,8,(MCUCOMModule *)&uStack_f0);
  uStack_a8 = 1;
  uStack_a4 = 0x3f9;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3f9);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  if (iVar4 == 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((uint)&pQStack_bc,(allocator *)0x8);
    iVar4 = 0;
    pMVar8 = this_00 + 0x1473;
    pMStack_10c = (MCUCOMModule *)&uStack_f0;
    do {
      MVar1 = *pMStack_10c;
      *pMVar8 = MVar1;
      *(MCUCOMModule *)(pQStack_bc + iVar4) = MVar1;
      uStack_a8 = 1;
      uStack_a4 = 0x3ff;
      pcStack_a0 = "mcucommodule.cpp";
      pcStack_9c = "int MCUCOMModule::initial()";
      pcStack_98 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d8,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3ff);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"init_getTboxConfigListData:");
      QDebug::operator<<(pQVar3,(uint)(byte)*pMVar8);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(aQStack_d8);
      pMVar8 = pMVar8 + 1;
      pMStack_10c = pMStack_10c + 1;
    } while (iVar4 != 8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
               (vector *)&pQStack_bc);
    MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST
              (this_00,(vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&pQStack_bc);
  }
  uStack_f8 = 0;
  iVar4 = (**(code **)(*piVar7 + 0x74))(piVar7,0x1cf,1,&uStack_f8);
  uStack_a8 = 1;
  uStack_a4 = 0x406;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x406);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  if (iVar4 == 0) {
    this_00[0x177] = (MCUCOMModule)((byte)this_00[0x177] & 0x87 | (byte)((uStack_f8 & 0xf) << 3));
  }
  MCUCOMModule::initeggplayermsgqueue(this_00);
  uStack_a8 = 1;
  uStack_a4 = 0x40d;
  pcStack_a0 = "mcucommodule.cpp";
  pcStack_9c = "int MCUCOMModule::initial()";
  pcStack_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&pQStack_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  QDebug::operator<<(pQVar3,"start timer!\n");
  QDebug::~QDebug((QDebug *)&pQStack_bc);
  *(undefined4 *)(this_00 + 0x14) = 0xffff;
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x10153c) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x10153c),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  QTimer::start();
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x101544) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x101544),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x101548) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x101548),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x101550) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x101550),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x101564) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x101564),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x10157c) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x10157c),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  QTimer::start();
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this_00 + 0x101580) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,
                   *(undefined4 *)(this_00 + 0x101580),"2timeout()",this_00);
  QMetaObject::Connection::~Connection((Connection *)&uStack_a8);
  uStack_a8 = 0;
  memset(&uStack_a4,0,0x7c);
  property_get("persist.sys.upgrade",
               (vector<unsigned_char,std::allocator<unsigned_char>> *)&uStack_a8,"no");
  iVar4 = strcmp((char *)&uStack_a8,"yes");
  if (iVar4 == 0) {
    MCUCOMModule::mcucom_set_Tbox_update_complate(this_00,1);
    property_set("persist.sys.upgrade","no");
  }
  else {
    pQStack_bc = (QString *)0x1;
    iStack_b8 = 0x434;
    pcStack_b4 = "mcucommodule.cpp";
    pcStack_b0 = "int MCUCOMModule::initial()";
    pcStack_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d8,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"Device not upgraded");
    QDebug::~QDebug(aQStack_d8);
  }
  spappframework::ModuleManager::self();
  piVar7 = apiStack_e8[0];
  pcVar9 = *(code **)(*apiStack_e8[0] + 0x30);
  QString::QString((QString *)&pQStack_bc,"info");
  (*pcVar9)(aQStack_e0,piVar7,(QDebug *)&pQStack_bc);
  QString::~QString((QString *)&pQStack_bc);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>((QSharedPointer *)aQStack_d8);
  InfoModulePlugin::getInfoModule();
  pQVar2 = pQStack_bc;
  QString::QString(aQStack_f4,"bluetooth");
  iVar4 = InfoModule::isModuleReady(pQVar2);
  QString::~QString(aQStack_f4);
  if (iStack_b8 != 0) {
    FUN_00041e78();
  }
  if (iVar4 == 0) {
    pQStack_bc = (QString *)0x1;
    iStack_b8 = 0x43c;
    pcStack_b4 = "mcucommodule.cpp";
    pcStack_b0 = "int MCUCOMModule::initial()";
    pcStack_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_f4,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"isModuleReady");
    QDebug::~QDebug((QDebug *)aQStack_f4);
    QObject::connect((QDebug *)&pQStack_bc,apiStack_e8[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this_00);
    QMetaObject::Connection::~Connection((Connection *)&pQStack_bc);
  }
  else {
    MCUCOMModule::mcucom_getBluetoothModule_init(this_00);
  }
  MCUCOMModule::poweron_gunCharger_detect_notify(this_00);
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)aQStack_d8);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_e0);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)apiStack_e8);
  return 0;
}
