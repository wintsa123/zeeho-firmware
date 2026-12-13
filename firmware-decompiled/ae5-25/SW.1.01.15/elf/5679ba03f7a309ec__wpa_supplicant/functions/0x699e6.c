// 功能：调用 free 释放堆内存。
// 名称：FUN_000699e6
// 地址：0x699e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000699e6(undefined4 param_1,int param_2)

{
  free(*(void **)(param_2 + 0x34));
  free(*(void **)(param_2 + 0x38));
  FUN_00020f40(*(undefined4 *)(param_2 + 0x58));
  FUN_000202fa(param_2,0x5c);
  return;
}
