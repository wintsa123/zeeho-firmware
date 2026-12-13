// 功能：调用 free 释放堆内存。
// 名称：FUN_000c2ac8
// 地址：0xc2ac8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2ac8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000c2a70();
  free(*(void **)(param_1 + 0xa70));
  *(undefined4 *)(param_1 + 0xa70) = 0;
  FUN_000257a0(&DAT_000c0f8d,param_1,0);
  FUN_000257a0(&DAT_000c0f69,param_1,0);
  FUN_000257a0(&LAB_000c0c06_1,param_1,0,param_4);
  return;
}
