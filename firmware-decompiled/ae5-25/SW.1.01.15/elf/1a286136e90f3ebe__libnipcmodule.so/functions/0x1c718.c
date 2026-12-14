// 功能：ipc_get_dataFromMCU_setItem6：解析 setItem6 数据并算CRC32，更新 Api_VeData 与10字节 setItem6 缓存，CRC 变化时发 m_signal_setItem6。
// 名称：ipc_get_dataFromMCU_setItem6
// 地址：0x1c718
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
IpcModule::ipc_get_dataFromMCU_setItem6
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  uchar *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  _func_QTextStream_ptr_QTextStream_ptr *p_Var10;
  uchar auStack_58 [4];
  undefined **local_54;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_54 = &__DT_PLTGOT;
  iVar5 = *(int *)param_2;
  iVar7 = *(int *)(param_2 + 4);
  iVar8 = -((iVar7 - iVar5) + 7U & 0xfffffff8);
  puVar2 = auStack_58 + iVar8;
  auStack_58[iVar8] = 0;
  for (iVar5 = (iVar7 - iVar5) + -2; puVar2 = puVar2 + 1, -1 < iVar5; iVar5 = iVar5 + -1) {
    *puVar2 = 0;
  }
  DAT_0003650c = 0;
  bVar6 = 0;
  while( true ) {
    uVar9 = (uint)bVar6;
    bVar6 = bVar6 + 1;
    uVar3 = *(int *)(param_2 + 4) - (int)*(uchar **)param_2;
    if (uVar3 <= uVar9) break;
    puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar9);
    auStack_58[uVar9 + iVar8] = *puVar2;
  }
  DAT_0003650c = Crc_CalculateCRC32(*(uchar **)param_2,uVar3,0,'\x01');
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_setItem6(*(Api_VeData **)(this + 0x1c),auStack_58 + iVar8);
    iVar8 = *(int *)(this + 0x1c);
    uVar4 = *(undefined4 *)(iVar8 + 0x164);
    *(undefined4 *)(this + 0x18a) = *(undefined4 *)(iVar8 + 0x160);
    *(undefined4 *)(this + 0x18e) = uVar4;
    *(undefined2 *)(this + 0x192) = *(undefined2 *)(iVar8 + 0x168);
    this[0x29] = (IpcModule)0x1;
  }
  if ((DAT_0003650c != DAT_00036508) || (this[0x1a1] != (IpcModule)0x0)) {
    local_3c = 1;
    uStack_38 = 0x20d;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_vehsetitem6 :sum_temp");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_0003650c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pre_temp");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_00036508);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_setting_update_flag[5]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x1a1]);
    p_Var10 = (_func_QTextStream_ptr_QTextStream_ptr *)local_54[0x109];
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    DAT_00036508 = DAT_0003650c;
    m_signal_setItem6(this,*(undefined4 *)(this + 0x18a),*(undefined4 *)(this + 0x18e),
                      *(undefined2 *)(this + 0x192));
    local_3c = 1;
    uStack_38 = 0x210;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x210);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :acrtEnCalCnSet                                 ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18a]);
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x211;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x211);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :accNitrogen_set                                ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18b]);
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x212;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x212);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :m_ui8Custom_driver_mode2_TC_set                ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18c]);
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x213;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x213);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :m_ui8Custom_driver_mode1_TC_set                ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18d]);
    p_Var10 = (_func_QTextStream_ptr_QTextStream_ptr *)local_54[0x109];
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x214;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x214);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :festival_egg_enable                            ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18e]);
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    local_3c = 1;
    uStack_38 = 0x215;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem6(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar1);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem6");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x215);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "m_vehsetitem6 :wallpaper_index_set                            ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[399]);
    QDebug::operator<<(pQVar1,p_Var10);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
