// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00022a70
// 地址：0x22a70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022a70(int param_1)

{
  FUN_00024548(param_1 + 0x638);
  FUN_0002b8bc(param_1);
  FUN_00022a20(param_1);
  FUN_00022a48(param_1);
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x110));
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x114));
  CRYPTO_free(*(void **)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}
