// 功能：功能未能确认；可见对 IpcModule::get_ipc_cfgwordfun、initCfmotoRide 的调用。
// 名称：slots_get_fun_config_word
// 地址：0x100c7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_get_fun_config_word() */

void __thiscall BaseWidget::slots_get_fun_config_word(BaseWidget *this)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  BaseWidget *pBVar3;
  undefined4 auStack_48 [5];
  undefined4 auStack_34 [2];
  int local_2c;

  IpcModule::get_ipc_cfgwordfun();
  puVar1 = auStack_48;
  pBVar3 = this + 0x19d;
  do {
    puVar2 = puVar1 + 1;
    *(undefined4 *)pBVar3 = *puVar1;
    puVar1 = puVar2;
    pBVar3 = pBVar3 + 4;
  } while (puVar2 != auStack_34);
  *(uint *)(this + 0x120) = ((byte)this[0x1a0] & 0x7f) >> 5;
  *(uint *)(this + 0x124) = ((byte)this[0x1a0] & 0x1f) >> 3;
  initCfmotoRide(this);
  MCUCOMModule::mcucom_get_vehicle_info1();
  update_speed_data(this,local_2c);
  return;
}
