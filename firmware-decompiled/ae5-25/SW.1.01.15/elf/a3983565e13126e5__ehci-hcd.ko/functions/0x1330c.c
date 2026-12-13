// 功能：功能未能确认；可见调用方 end_free_itds。
// 名称：FUN_0001330c
// 地址：0x1330c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_0001330c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x138) + -0x6c;
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144) + -0x34;
  FUN_00010bd4(param_1,4,1,param_4,param_4);
  return;
}
