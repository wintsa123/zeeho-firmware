// 功能：ipc_get_dataFromMCU：先补发缺失项，再从 MCUCOMModule 取车辆信息/设置/指示灯数据，驱动 Api_VeData 逻辑并发出温度、灯光等信号。
// 名称：ipc_get_dataFromMCU
// 地址：0x1e158
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU() */

void __thiscall IpcModule::ipc_get_dataFromMCU(IpcModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  IpcModule *pIVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  QDebug aQStack_f0 [4];
  undefined4 local_ec;
  QDebug aQStack_e8 [4];
  QDebug aQStack_e4 [4];
  undefined4 local_e0;
  undefined4 uStack_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int local_84;

  ipc_try_dataFromMCU(this);
  if (*(int *)(this + 0xc) != 0) {
    MCUCOMModule::mcucom_get_vehicle_info1();
    *(undefined4 *)(this + 0xd8) = local_110;
    *(undefined4 *)(this + 0xdc) = uStack_10c;
    *(undefined4 *)(this + 0xe0) = uStack_108;
    *(undefined4 *)(this + 0xe4) = uStack_104;
    *(undefined4 *)(this + 0xe8) = local_100;
    *(undefined4 *)(this + 0xec) = uStack_fc;
    *(undefined4 *)(this + 0xf0) = uStack_f8;
    MCUCOMModule::mcucom_get_vehicle_info2();
    *(undefined4 *)(this + 0xf4) = local_110;
    *(undefined4 *)(this + 0xf8) = uStack_10c;
    *(undefined4 *)(this + 0xfc) = uStack_108;
    *(undefined4 *)(this + 0x100) = uStack_104;
    *(undefined4 *)(this + 0x104) = local_100;
    *(undefined4 *)(this + 0x108) = uStack_fc;
    MCUCOMModule::mcucom_get_car_Settings();
    *(undefined4 *)(this + 0x11c) = local_140;
    *(undefined4 *)(this + 0x120) = uStack_13c;
    *(undefined4 *)(this + 0x124) = uStack_138;
    *(undefined4 *)(this + 0x128) = uStack_134;
    *(undefined4 *)(this + 300) = local_130;
    *(undefined4 *)(this + 0x130) = uStack_12c;
    *(undefined4 *)(this + 0x134) = uStack_128;
    *(undefined4 *)(this + 0x138) = uStack_124;
    *(undefined4 *)(this + 0x13c) = local_120;
    *(undefined4 *)(this + 0x140) = uStack_11c;
    *(undefined4 *)(this + 0x144) = uStack_118;
    MCUCOMModule::mcucom_get_indicator_lamp();
    pIVar3 = this + 0x10c;
    puVar4 = &local_110;
    do {
      puVar5 = puVar4 + 2;
      uVar2 = puVar4[1];
      *(undefined4 *)pIVar3 = *puVar4;
      *(undefined4 *)(pIVar3 + 4) = uVar2;
      pIVar3 = pIVar3 + 8;
      puVar4 = puVar5;
    } while (puVar5 != &local_100);
  }
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_cool(*(Api_VeData **)(this + 0x1c),'\0',(uchar)this[0xf0]);
    Api_VeData::api_logic_temperature(*(Api_VeData **)(this + 0x1c),'\0',*(int *)(this + 0x104));
    Api_VeData::api_logic_getVehData();
    Api_VeData::api_logic_getVehLight();
    m_signal_indLight(this,*(undefined4 *)(this + 0x10c),*(undefined4 *)(this + 0x110),
                      *(undefined4 *)(this + 0x114),*(undefined4 *)(this + 0x118));
    if (local_84 != *(int *)(this + 0x38)) {
      *(int *)(this + 0x38) = local_84;
      m_signal_temperature(this,local_84);
      local_e0 = 1;
      uStack_dc = 0xf6;
      local_d8 = "ipcmodule.cpp";
      local_d4 = "void IpcModule::ipc_get_dataFromMCU()";
      local_d0 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_f0,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_e8,pQVar1);
      local_ec = QTime::currentTime();
      operator<<(aQStack_e4,aQStack_e8,&local_ec);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_e4,"ipc_get_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"vehdata_temp.temperature :");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_84);
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_e4);
      QDebug::~QDebug(aQStack_e8);
      QDebug::~QDebug(aQStack_f0);
    }
    m_signal_vehLight(this,local_cc,uStack_c8,uStack_c4,local_c0,uStack_bc,uStack_b8,uStack_b4,
                      local_b0,uStack_ac,uStack_a8,uStack_a4,local_a0,uStack_9c,uStack_98,uStack_94)
    ;
  }
  return;
}
