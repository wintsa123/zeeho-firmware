// 功能：调用 free 释放堆内存。
// 名称：FUN_0006d582
// 地址：0x6d582
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006d582(undefined4 param_1,int param_2)

{
  free(*(void **)(param_2 + 0x48));
  FUN_000202fa(param_2,0xa0);
  return;
}
