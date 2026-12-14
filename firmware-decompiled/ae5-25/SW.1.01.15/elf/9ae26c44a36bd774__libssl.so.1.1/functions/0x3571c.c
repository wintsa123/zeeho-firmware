// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_pop、BIO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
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
