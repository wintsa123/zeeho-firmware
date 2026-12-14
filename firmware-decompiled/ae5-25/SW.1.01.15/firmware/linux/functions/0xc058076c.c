// 功能：GPU 硬件接口检查给定地址是否落在硬件函数记录范围。
// 名称：gckHARDWARE_AddressInHardwareFuncions
// 地址：0xc058076c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_AddressInHardwareFuncions(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x600);
  if ((param_2 < uVar2) || ((*(int *)(param_1 + 0x604) + uVar2) - 1 < param_2)) {
    uVar1 = 0xffffffed;
  }
  else {
    uVar1 = 0;
    *param_3 = (param_2 - uVar2) + *(int *)(param_1 + 0x5fc);
  }
  return uVar1;
}
