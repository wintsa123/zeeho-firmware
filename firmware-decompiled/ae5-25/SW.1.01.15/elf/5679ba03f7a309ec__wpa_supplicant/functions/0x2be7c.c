// 功能：将调用转交给 FUN_00020a34。
// 名称：FUN_0002be7c
// 地址：0x2be7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002be7c(int param_1,undefined4 param_2)

{
  FUN_00020a34(*(undefined4 *)(param_1 + 4),3,"DPP-FAIL %s",param_2);
  return;
}
