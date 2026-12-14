// 功能：ipc_get_dataFromMCU_setItem1：解析8字节 setItem1 数据并算CRC32，更新 Api_VeData 与本对象 setItem1 字段，数据变化时发 m_signal_setItem1 与 m_signal_changeUnitMetric。
// 名称：ipc_get_dataFromMCU_setItem1
// 地址：0x1a7d4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
IpcModule::ipc_get_dataFromMCU_setItem1
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  IpcModule IVar1;
  uchar *puVar2;
  QDebug *pQVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  uchar local_44 [16];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar8 = 0;
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  DAT_000364ec = 0;
  while( true ) {
    uVar7 = uVar8 & 0xff;
    uVar4 = *(int *)(param_2 + 4) - (int)*(uchar **)param_2;
    if (uVar4 <= uVar7) break;
    if (uVar7 < 8) {
      puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar7);
      local_44[uVar7] = *puVar2;
    }
    uVar8 = uVar8 + 1;
  }
  DAT_000364ec = Crc_CalculateCRC32(*(uchar **)param_2,uVar4,0,'\x01');
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_setItem1(*(Api_VeData **)(this + 0x1c),local_44);
    iVar6 = *(int *)(this + 0x1c);
    uVar5 = *(undefined4 *)(iVar6 + 0x122);
    *(undefined4 *)(this + 0x148) = *(undefined4 *)(iVar6 + 0x11e);
    *(undefined4 *)(this + 0x14c) = uVar5;
    IVar1 = *(IpcModule *)(iVar6 + 0x128);
    *(undefined2 *)(this + 0x150) = *(undefined2 *)(iVar6 + 0x126);
    this[0x152] = IVar1;
    if (1 < (byte)this[0x148]) {
      local_44[8] = '\x01';
      local_44[9] = '\0';
      local_44[10] = '\0';
      local_44[0xb] = '\0';
      local_44[0xc] = 'l';
      local_44[0xd] = '\x01';
      local_44[0xe] = '\0';
      local_44[0xf] = '\0';
      local_34 = "ipcmodule.cpp";
      local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_4c,pQVar3);
      local_50 = QTime::currentTime();
      operator<<(aQStack_48,aQStack_4c,&local_50);
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem1");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x16c);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem1-1: invalid value");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x148]);
      QDebug::operator<<(pQVar3,endl);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      QDebug::~QDebug(aQStack_54);
      this[0x148] = (IpcModule)0x0;
    }
    this[0x25] = (IpcModule)0x1;
  }
  if ((DAT_000364ec != DAT_000364e8) || (this[0x19d] != (IpcModule)0x0)) {
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 's';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar3);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,(QDebug *)&local_50);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x173);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem1 :sum_temp");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,DAT_000364ec);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"pre_temp");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,DAT_000364e8);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_setting_update_flag[1]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x19d]);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    DAT_000364e8 = DAT_000364ec;
    m_signal_setItem1(this,*(undefined4 *)(this + 0x148),*(undefined4 *)(this + 0x14c),
                      *(undefined4 *)(this + 0x150));
    m_signal_changeUnitMetric(this,(uint)(byte)this[0x14b]);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 'x';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_54,pQVar3);
    local_58 = QTime::currentTime();
    operator<<((QDebug *)&local_50,aQStack_54,(QDebug *)&local_58);
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x178);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem1-0:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(param_2 + 4) - *(int *)param_2);
    QByteArray::QByteArray((QByteArray *)aQStack_4c,(char *)local_44,8);
    QByteArray::toHex();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QByteArray *)aQStack_48);
    QDebug::operator<<(pQVar3,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_48);
    QByteArray::~QByteArray((QByteArray *)aQStack_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_5c);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 'y';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT] [ipcModule]:");
    QDebug::QDebug((QDebug *)&local_58,pQVar3);
    local_5c = QTime::currentTime();
    operator<<(aQStack_54,(QDebug *)&local_58,(QDebug *)&local_5c);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x179);
    QDebug::QDebug((QDebug *)&local_50,pQVar3);
    operator<<(aQStack_4c,(QDebug *)&local_50,this);
    operator<<(aQStack_48,aQStack_4c,*(undefined4 *)(this + 0x1c));
    QDebug::operator<<(aQStack_48,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug(aQStack_60);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 'z';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar3);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x17a);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem1-1: theme/language/light    ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x148]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x149]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x14a]);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = '{';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar3);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x17b);
    pQVar3 = (QDebug *)
             QDebug::operator<<(pQVar3,
                                "m_vehsetitem1-2: uint_metr/temp/format/unit_tire_pressure   ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x14b]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x14c]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x14d]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x14e]);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = '|';
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem1(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar3);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem1");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x17c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem1-3: clear/trip1/trip2/remain");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(byte)this[0x14f] & 3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,((byte)this[0x14f] & 0xf) >> 2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,((byte)this[0x14f] & 0x3f) >> 4);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
  }
  return;
}
