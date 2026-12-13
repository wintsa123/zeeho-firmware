// 功能：功能未能确认；可见对 CRYPTO_clear_free 的调用。
// 名称：FUN_0002b014
// 地址：0x2b014
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002b014(int param_1)

{
  int iVar1;

  CRYPTO_clear_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x22c),
                    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x228),"ssl/s3_enc.c",0x141);
  iVar1 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0x228) = 0;
  *(undefined4 *)(iVar1 + 0x22c) = 0;
  return;
}
