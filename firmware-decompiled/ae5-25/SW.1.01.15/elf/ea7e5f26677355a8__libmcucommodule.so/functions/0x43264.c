// 功能：MCU 通信 mcucom_getBluetoothModule_init（蓝牙） 中可见建立信号连接，间接调用目标待核。
// 名称：mcucom_getBluetoothModule_init
// 地址：0x43264
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0004340a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* MCUCOMModule::mcucom_getBluetoothModule_init() */

void __thiscall MCUCOMModule::mcucom_getBluetoothModule_init(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  QDebug aQStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  QDebug aQStack_5c [4];
  int local_58;
  int *local_54 [2];
  int *local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x148;
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"mcucom_getBluetoothModule_init");
  QDebug::~QDebug((QDebug *)local_44);
  spappframework::ModuleManager::self();
  pcVar6 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"bluetooth");
  (*pcVar6)((QSharedPointer<spappframework::Module> *)local_4c,local_54[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<BlueToothModulePlugin,spappframework::Module>
            ((QSharedPointer *)local_44);
  if ((local_4c[0] == (int *)0x0) || (iVar4 = (**(code **)(*local_4c[0] + 0x40))(), iVar4 == 0)) {
    local_3c = 1;
    local_38 = 0x164;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bluetooth_module not find!");
    QDebug::operator<<(pQVar1,local_4c[0] != (int *)0x0);
    QDebug::~QDebug((QDebug *)&local_58);
  }
  else {
    if (local_44[0] != 0) {
      local_3c = 1;
      local_38 = 0x150;
      local_34 = "mcucommodule.cpp";
      local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"get bt module successful");
      QDebug::~QDebug((QDebug *)&local_58);
      BlueToothModulePlugin::getBtModule();
      uVar3 = *(undefined4 *)(this + 0x101578);
      *(undefined4 *)(this + 0x101578) = local_38;
      uVar5 = *(undefined4 *)(this + 0x101574);
      *(undefined4 *)(this + 0x101574) = local_3c;
      local_3c = uVar5;
      local_38 = uVar3;
      QSharedPointer<BlueToothModule>::~QSharedPointer((QSharedPointer<BlueToothModule> *)&local_3c)
      ;
    }
    local_3c = 1;
    local_38 = 0x153;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect:");
    QDebug::operator<<(pQVar1,local_4c[0] != (int *)0x0);
    QDebug::~QDebug((QDebug *)&local_58);
    local_3c = 1;
    local_38 = 0x154;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"Connect:");
    local_58 = *piVar2;
    *(int *)(local_58 + 0xc) = *(int *)(local_58 + 0xc) + 1;
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    ::operator<<(aQStack_80,(QDebug *)&local_58,uVar3);
    QDebug::~QDebug(aQStack_80);
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug(aQStack_5c);
    qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar3,0,1);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_7c,uVar3,"2UpdateCustomizeSoundEffects(QString)",this);
    QMetaObject::Connection::~Connection(aCStack_7c);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_78,uVar3,"2PlayLocalSoundEffects(QString)",this);
    QMetaObject::Connection::~Connection(aCStack_78);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_74,uVar3,"2PlayFestivalEggFile(QString)",this);
    QMetaObject::Connection::~Connection(aCStack_74);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_70,uVar3,"2EndFestivalEggFile(QString)",this);
    QMetaObject::Connection::~Connection(aCStack_70);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_6c,uVar3,"2BleGattAddressInfoOtherModule(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_6c);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_68,uVar3,"2BTGetLocalNameToOtherModule(vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_68);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_64,uVar3,"2ResetRideEggOdoInfo()",this);
    QMetaObject::Connection::~Connection(aCStack_64);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aCStack_60,uVar3,"2SendBytesBleSoundEffectOneFrame(int,vector<uint8_t>)",this);
    QMetaObject::Connection::~Connection(aCStack_60);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect(aQStack_5c,uVar3,"2SendBleSoundEffectCrcCheck(int)",this);
    QMetaObject::Connection::~Connection((Connection *)aQStack_5c);
    uVar3 = (**(code **)(*local_4c[0] + 0x40))();
    QObject::connect((Connection *)&local_58,uVar3,"2SendTestBleResponseDataCmd(int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_58);
  }
  local_3c = 1;
  local_38 = 0x16d;
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.m_stSynStatus.m_acunlock_notify:");
  QDebug::operator<<(pQVar1,((byte)this[0x177] & 7) >> 2);
  QDebug::~QDebug((QDebug *)&local_58);
  if (-1 < (int)((uint)(byte)this[0x177] << 0x1d)) {
    local_3c = 1;
    local_38 = 0x173;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"l_iTemp:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_00099b14);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"electricity_connect:");
    QDebug::operator<<(pQVar1,(uint)((byte)this[0x5c] >> 6));
    QDebug::~QDebug((QDebug *)&local_58);
    if (DAT_00099b14 == (byte)this[0x5c] >> 6) {
      mcucom_signal_BTDeInit_status(this,((byte)this[0x177] & 7) >> 2);
    }
    else {
      local_3c = 1;
      local_38 = 0x176;
      local_34 = "mcucommodule.cpp";
      local_30 = "void MCUCOMModule::mcucom_getBluetoothModule_init()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"_connect");
      QDebug::~QDebug((QDebug *)&local_58);
      mcucom_signal_BTDeInit_status(this,((byte)this[0x177] & 7) >> 2);
      DAT_00099b14 = (uint)((byte)this[0x5c] >> 6);
    }
  }
  QSharedPointer<BlueToothModulePlugin>::~QSharedPointer
            ((QSharedPointer<BlueToothModulePlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
