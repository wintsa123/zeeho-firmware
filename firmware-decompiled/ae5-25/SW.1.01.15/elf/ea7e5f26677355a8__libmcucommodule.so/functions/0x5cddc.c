// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：initial
// 地址：0x5cddc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0005cf62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* MCUCOMModule::initial() */

undefined4 __thiscall MCUCOMModule::initial(MCUCOMModule *this)

{
  MCUCOMModule MVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  uint uVar5;
  QTimer *pQVar6;
  int *piVar7;
  MCUCOMModule *pMVar8;
  code *pcVar9;
  MCUCOMModule *pMVar10;
  MCUCOMModule *local_10c;
  uint local_f8;
  QString aQStack_f4 [4];
  undefined4 local_f0;
  undefined4 uStack_ec;
  int *local_e8 [2];
  QSharedPointer<spappframework::Module> aQStack_e0 [8];
  QDebug local_d8 [8];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  QString *local_bc;
  int local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  local_a8 = 1;
  local_a4 = 0x3a0;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3a0);
  QDebug::operator<<(pQVar3,"------cfmcu_com_module initial");
  QDebug::~QDebug((QDebug *)&local_bc);
  check_burglar_alarm();
  while( true ) {
    iVar4 = __system_properties_init();
    local_a8 = 1;
    if (iVar4 == 0) break;
    local_9c = "int MCUCOMModule::initial()";
    local_98 = "default";
    local_a4 = 0x3a4;
    local_a0 = "mcucommodule.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3a4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"__system_properties_init retry");
    QDebug::operator<<(pQVar3,DAT_0009a1d0);
    QDebug::~QDebug((QDebug *)&local_bc);
    sleep(1);
    DAT_0009a1d0 = DAT_0009a1d0 + 1;
  }
  local_a4 = 0x3a8;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  QDebug::operator<<(pQVar3,"__system_properties_init   OK!");
  QDebug::~QDebug((QDebug *)&local_bc);
  setInitValue(this);
  *(undefined4 *)(this + 0x101540) = 0;
  *(undefined4 *)(this + 0x101538) = 0;
  iVar4 = CfcpControl::getInstance();
  *(int *)(this + 0x101538) = iVar4;
  if (iVar4 == 0) {
    local_a8 = 1;
    local_a4 = 0x3d2;
    local_a0 = "mcucommodule.cpp";
    local_9c = "int MCUCOMModule::initial()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3d2);
    QDebug::operator<<(pQVar3,"---get cfcpctrl instance error---\n");
    QDebug::~QDebug((QDebug *)&local_bc);
  }
  else {
    this[0x101590] = (MCUCOMModule)0x0;
    openMCULogFile(this);
    writeMCUBootFlag();
    uVar5 = *(uint *)(this + 0x101538);
    CfcpControl::startCFCP(uVar5);
    qRegisterMetaType<std::vector<int,std::allocator<int>>>(uVar5,0,1);
    qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar5,0,1);
    QMetaObject::normalizedType((char *)&local_a8);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_a8,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct);
    QByteArray::~QByteArray((QByteArray *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,*(undefined4 *)(this + 0x101538),
                     "2sendIntVehiclePropValue(int, int, int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,*(undefined4 *)(this + 0x101538),
                     "2sendIntVectorVehiclePropValue(int, int, int, vector<int>)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,*(undefined4 *)(this + 0x101538),
                     "2sendBytesVehiclePropValue(int, int, int, vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,*(undefined4 *)(this + 0x101538),
                     "2sendStringVehiclePropValue(int, int, int, string)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,this,"2MCU_SIGNAL_SOUND_EFFECT_NOTIFY(int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QObject::connect((QByteArray *)&local_a8,this,"2MCUCOM_SIGNAL_RECV_AUDIO_FILE_FINISH()",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    local_a4 = 0x3c5;
    local_a8 = 1;
    local_a0 = "mcucommodule.cpp";
    local_9c = "int MCUCOMModule::initial()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"cfcp CONNECT OK!");
    QDebug::~QDebug((QDebug *)&local_bc);
    pQVar6 = operator_new(0x18);
    QTimer::QTimer(pQVar6,(QObject *)0x0);
    *(QTimer **)(this + 0x101584) = pQVar6;
    QTimer::setInterval((int)pQVar6);
    QObject::connect((QByteArray *)&local_a8,*(undefined4 *)(this + 0x101584),"2timeout()",this);
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    QTimer::start();
    init_qmi8658_sensor(this);
    readResumeFestivalEggsInfo(this);
    readPowerOnPasswdFromSys();
  }
  piVar7 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_d0 = 0;
  local_cc = 0;
  iVar4 = (**(code **)(*piVar7 + 0x78))(piVar7,0x129,0x14,&local_d0);
  local_a8 = 1;
  local_a4 = 0x3ec;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3ec);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&local_bc);
  if (iVar4 == 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((uint)&local_bc,(allocator *)0x10);
    iVar4 = 0;
    pMVar8 = this + 0x1439;
    pMVar10 = (MCUCOMModule *)((int)&local_d0 + 1);
    do {
      MVar1 = *pMVar10;
      *pMVar8 = MVar1;
      *(MCUCOMModule *)(local_bc + iVar4) = MVar1;
      local_a8 = 1;
      local_a4 = 0x3f2;
      local_a0 = "mcucommodule.cpp";
      local_9c = "int MCUCOMModule::initial()";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(local_d8,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3f2);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"init_getKeyCfg:");
      QDebug::operator<<(pQVar3,(uint)(byte)*pMVar8);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(local_d8);
      pMVar8 = pMVar8 + 1;
      pMVar10 = pMVar10 + 1;
    } while (iVar4 != 0x10);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,(vector *)&local_bc)
    ;
    mcucom_signal_cfgword(this,(QByteArray *)&local_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_bc);
  }
  local_f0 = 0;
  uStack_ec = 0;
  iVar4 = (**(code **)(*piVar7 + 0x78))(piVar7,0x1c7,8,(MCUCOMModule *)&local_f0);
  local_a8 = 1;
  local_a4 = 0x3f9;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3f9);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&local_bc);
  if (iVar4 == 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((uint)&local_bc,(allocator *)0x8);
    iVar4 = 0;
    pMVar8 = this + 0x1473;
    local_10c = (MCUCOMModule *)&local_f0;
    do {
      MVar1 = *local_10c;
      *pMVar8 = MVar1;
      *(MCUCOMModule *)(local_bc + iVar4) = MVar1;
      local_a8 = 1;
      local_a4 = 0x3ff;
      local_a0 = "mcucommodule.cpp";
      local_9c = "int MCUCOMModule::initial()";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(local_d8,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3ff);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"init_getTboxConfigListData:");
      QDebug::operator<<(pQVar3,(uint)(byte)*pMVar8);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(local_d8);
      pMVar8 = pMVar8 + 1;
      local_10c = local_10c + 1;
    } while (iVar4 != 8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,(vector *)&local_bc)
    ;
    MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_a8);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_bc);
  }
  local_f8 = 0;
  iVar4 = (**(code **)(*piVar7 + 0x74))(piVar7,0x1cf,1,&local_f8);
  local_a8 = 1;
  local_a4 = 0x406;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x406);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dataGetResult:");
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&local_bc);
  if (iVar4 == 0) {
    this[0x177] = (MCUCOMModule)((byte)this[0x177] & 0x87 | (byte)((local_f8 & 0xf) << 3));
  }
  initeggplayermsgqueue(this);
  local_a8 = 1;
  local_a4 = 0x40d;
  local_a0 = "mcucommodule.cpp";
  local_9c = "int MCUCOMModule::initial()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  QDebug::operator<<(pQVar3,"start timer!\n");
  QDebug::~QDebug((QDebug *)&local_bc);
  *(undefined4 *)(this + 0x14) = 0xffff;
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x10153c) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x10153c),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  QTimer::start();
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x101544) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x101544),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x101548) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x101548),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x101550) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x101550),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x101564) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x101564),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x10157c) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x10157c),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  QTimer::start();
  pQVar6 = operator_new(0x18);
  QTimer::QTimer(pQVar6,(QObject *)0x0);
  *(QTimer **)(this + 0x101580) = pQVar6;
  QTimer::setInterval((int)pQVar6);
  QObject::connect((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,
                   *(undefined4 *)(this + 0x101580),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  local_a8 = 0;
  memset(&local_a4,0,0x7c);
  property_get("persist.sys.upgrade",
               (vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,"no");
  iVar4 = strcmp((char *)&local_a8,"yes");
  if (iVar4 == 0) {
    mcucom_set_Tbox_update_complate(this,1);
    property_set("persist.sys.upgrade","no");
  }
  else {
    local_bc = (QString *)0x1;
    local_b8 = 0x434;
    local_b4 = "mcucommodule.cpp";
    local_b0 = "int MCUCOMModule::initial()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(local_d8,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"Device not upgraded");
    QDebug::~QDebug(local_d8);
  }
  spappframework::ModuleManager::self();
  piVar7 = local_e8[0];
  pcVar9 = *(code **)(*local_e8[0] + 0x30);
  QString::QString((QString *)&local_bc,"info");
  (*pcVar9)(aQStack_e0,piVar7,(QDebug *)&local_bc);
  QString::~QString((QString *)&local_bc);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>((QSharedPointer *)local_d8);
  InfoModulePlugin::getInfoModule();
  pQVar2 = local_bc;
  QString::QString(aQStack_f4,"bluetooth");
  iVar4 = InfoModule::isModuleReady(pQVar2);
  QString::~QString(aQStack_f4);
  if (local_b8 != 0) {
    FUN_00041e78();
  }
  if (iVar4 == 0) {
    local_bc = (QString *)0x1;
    local_b8 = 0x43c;
    local_b4 = "mcucommodule.cpp";
    local_b0 = "int MCUCOMModule::initial()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_f4,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    QDebug::operator<<(pQVar3,"isModuleReady");
    QDebug::~QDebug((QDebug *)aQStack_f4);
    QObject::connect((QDebug *)&local_bc,local_e8[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_bc);
  }
  else {
    mcucom_getBluetoothModule_init(this);
  }
  poweron_gunCharger_detect_notify(this);
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_d8);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_e0);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_e8);
  return 0;
}
