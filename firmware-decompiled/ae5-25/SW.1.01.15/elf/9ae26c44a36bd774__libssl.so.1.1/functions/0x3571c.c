// 功能：功能未能确认；可见对 BIO_pop、BIO_free 的调用。
// 名称：FUN_0003571c
// 地址：0x3571c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003571c(int param_1)

{
  BIO *pBVar1;

  if (*(int *)(param_1 + 0x10) == 0) {
    return 1;
  }
  pBVar1 = BIO_pop(*(BIO **)(param_1 + 0xc));
  *(BIO **)(param_1 + 0xc) = pBVar1;
  BIO_free(*(BIO **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}
