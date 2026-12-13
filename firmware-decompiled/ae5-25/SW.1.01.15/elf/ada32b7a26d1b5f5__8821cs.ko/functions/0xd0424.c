// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_init_soft_ml_setting
// 地址：0xd0424
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_init_soft_ml_setting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((**(char **)(param_1 + 0x120) == '\0') && ((*(uint *)(param_1 + 0x50) & 0x2000) != 0)) {
    odm_set_bb_reg(param_1,0x19a8,0xf0000000,0xd,param_4);
  }
  return;
}
