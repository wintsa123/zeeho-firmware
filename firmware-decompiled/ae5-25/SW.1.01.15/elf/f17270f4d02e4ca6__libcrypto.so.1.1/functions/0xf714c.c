// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f714c
// 地址：0xf714c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f714c(int param_1,int param_2)

{
  BIGNUM *pBVar1;
  undefined4 uVar2;

  pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 8),*(BIGNUM **)(param_2 + 8));
  if (((pBVar1 == (BIGNUM *)0x0) ||
      (pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0xc),*(BIGNUM **)(param_2 + 0xc)),
      pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x10),*(BIGNUM **)(param_2 + 0x10)),
     pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 1;
}
