// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f60f0
// 地址：0xf60f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f60f0(int param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x24) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x40) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x44) = pBVar1;
  if ((*(BIGNUM **)(param_1 + 0x24) == (BIGNUM *)0x0) ||
     (*(int *)(param_1 + 0x40) == 0 || pBVar1 == (BIGNUM *)0x0)) {
    BN_free(*(BIGNUM **)(param_1 + 0x24));
    BN_free(*(BIGNUM **)(param_1 + 0x40));
    BN_free(*(BIGNUM **)(param_1 + 0x44));
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 1;
}
