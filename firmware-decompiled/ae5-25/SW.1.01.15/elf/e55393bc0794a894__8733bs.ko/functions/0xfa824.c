// 功能：功能未能确认；可见对 odm_set_rf_reg 的调用。
// 名称：phydm_set_power_trim_offset_8710c
// 地址：0xfa824
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_power_trim_offset_8710c(int param_1)

{
  odm_set_rf_reg(param_1,0,0xef,0x40000,1);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x6223));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,1);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x6227));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,2);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x622b));
  odm_set_rf_reg(param_1,0,0xef,0x40000,0);
  return;
}
