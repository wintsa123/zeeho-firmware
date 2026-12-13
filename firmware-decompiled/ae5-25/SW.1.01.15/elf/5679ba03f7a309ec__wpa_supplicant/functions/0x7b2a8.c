// 功能：调用 free 释放堆内存。
// 名称：FUN_0007b2a8
// 地址：0x7b2a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007b2a8(int param_1)

{
  FUN_0007cab8(param_1 + 0x23c);
  FUN_00020f40(*(undefined4 *)(param_1 + 0x21c));
  FUN_00020f40(*(undefined4 *)(param_1 + 0x220));
  free(*(void **)(param_1 + 0x268));
  free(*(void **)(param_1 + 0x274));
  free(*(void **)(param_1 + 0x284));
  FUN_00020f40(*(undefined4 *)(param_1 + 0x280));
  FUN_00020f40(*(undefined4 *)(param_1 + 0x27c));
  free(*(void **)(param_1 + 0x290));
  return;
}
