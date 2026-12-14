// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f6154
// 地址：0xf6154
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f6154(int param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 8) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0xc) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x10) = pBVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((*(BIGNUM **)(param_1 + 8) == (BIGNUM *)0x0) ||
     (pBVar1 == (BIGNUM *)0x0 || *(int *)(param_1 + 0xc) == 0)) {
    BN_free(*(BIGNUM **)(param_1 + 8));
    BN_free(*(BIGNUM **)(param_1 + 0xc));
    BN_free(*(BIGNUM **)(param_1 + 0x10));
    return 0;
  }
  return 1;
}
