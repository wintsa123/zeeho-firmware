// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_set_forgetting_factor
// 地址：0xd87d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_forgetting_factor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((**(char **)(param_1 + 0x1154) == '\x01') && ((*(uint *)(param_1 + 0x50) & 0x820a0) != 0)) {
    odm_set_bb_reg(param_1,0x8a0,3,0,param_4);
  }
  return;
}
