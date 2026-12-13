// 功能：功能未能确认；可见对 odm_set_mac_reg 的调用。
// 名称：phydm_masked_rrsr_set_register
// 地址：0xd8162
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_masked_rrsr_set_register(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x5fe4) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x5fe4) = param_2;
  odm_set_mac_reg(param_1,0x440,0xfffff,param_2,param_4);
  return;
}
