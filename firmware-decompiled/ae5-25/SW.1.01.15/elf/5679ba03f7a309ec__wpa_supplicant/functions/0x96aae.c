// 功能：调用 free 释放堆内存。
// 名称：FUN_00096aae
// 地址：0x96aae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096aae(int param_1)

{
  free(*(void **)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}
