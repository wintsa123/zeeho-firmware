// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f711c
// 地址：0xf711c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f711c(int param_1,int param_2)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x24),*(BIGNUM **)(param_2 + 0x24));
  if (((pBVar1 == (BIGNUM *)0x0) ||
      (pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x40),*(BIGNUM **)(param_2 + 0x40)),
      pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x44),*(BIGNUM **)(param_2 + 0x44)),
     pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  return 1;
}
