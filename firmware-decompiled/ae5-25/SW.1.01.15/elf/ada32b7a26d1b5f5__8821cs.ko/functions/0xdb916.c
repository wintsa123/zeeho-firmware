// 功能：功能未能确认；可见对 odm_set_mac_reg 的调用。
// 名称：phydm_set_crystal_cap_reg
// 地址：0xdb916
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_set_crystal_cap_reg(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x3dc4000) == 0) {
    param_2 = param_2 & 0x3f;
  }
  else {
    param_2 = param_2 & 0x7f;
  }
  *(byte *)(param_1 + 0x3eae) = param_2;
  if (((uVar1 & 0x401) == 0) && ((uVar1 & 0x22b080) != 0)) {
    odm_set_mac_reg(param_1,0x24,0x7e000000,param_2,param_4);
    odm_set_mac_reg(param_1,0x28,0x7e,param_2);
  }
  return 1;
}
