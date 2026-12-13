// 功能：功能未能确认；可见对 odm_set_rf_reg 的调用。
// 名称：phydm_sdm_reset_8733b
// 地址：0xfdbb0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_sdm_reset_8733b(undefined4 param_1)

{
  odm_set_rf_reg(param_1,0,0xbc,0x80000,0);
  odm_set_rf_reg(param_1,0,0xbc,0x80000,1);
  odm_set_rf_reg(param_1,0,0xbc,0x80000,0);
  return;
}
