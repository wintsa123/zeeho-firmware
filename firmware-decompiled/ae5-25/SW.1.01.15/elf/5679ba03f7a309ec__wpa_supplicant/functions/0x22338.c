// 功能：调用 free 释放堆内存；调用 memset 按字节填充内存。
// 名称：FUN_00022338
// 地址：0x22338
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00022338(int param_1)

{
  FUN_000257a0(&LAB_000223fc_1,param_1,0);
  free(*(void **)(param_1 + 0xf40));
  free(*(void **)(param_1 + 0xecc));
  memset((void *)(param_1 + 0xe38),0,0x110);
  return;
}
