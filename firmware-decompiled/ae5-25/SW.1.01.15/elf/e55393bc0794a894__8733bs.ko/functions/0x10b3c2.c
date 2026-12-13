// 功能：功能未能确认；可见对 odm_set_rf_reg 的调用。
// 名称：_txgapk_reload_rf_registers_8733b
// 地址：0x10b3c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_reload_rf_registers_8733b(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_2 + -4);
  puVar2 = param_3 + 0x10;
  do {
    puVar1 = puVar1 + 1;
    odm_set_rf_reg(param_1,0,*puVar1,0xfffff,*param_3);
    odm_set_rf_reg(param_1,1,*puVar1,0xfffff,param_3[1]);
    param_3 = param_3 + 2;
  } while (param_3 != puVar2);
  odm_set_rf_reg(param_1,0,0x5c,0x80000,0);
  odm_set_rf_reg(param_1,1,0x5c,0x80000,0);
  odm_set_rf_reg(param_1,0,0x5e,0x80000,0);
  odm_set_rf_reg(param_1,1,0x5e,0x80000,0);
  return;
}
