// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_copy、BN_is_odd、BN_add_word、BN_GENCB_call、BN_is_prime_fasttest_ex，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00096870
// 地址：0x96870
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096870(BIGNUM *param_1,BIGNUM *param_2,BN_CTX *param_3,BN_GENCB *param_4)

{
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;

  pBVar1 = BN_copy(param_1,param_2);
  if ((pBVar1 != (BIGNUM *)0x0) &&
     ((iVar2 = BN_is_odd(param_1), iVar2 != 0 || (iVar2 = BN_add_word(param_1,1), iVar2 != 0)))) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      BN_GENCB_call(param_4,0,iVar2);
      iVar3 = BN_is_prime_fasttest_ex(param_1,0x1b,param_3,1,param_4);
      if (iVar3 < 0) {
        return 0;
      }
      if (iVar3 != 0) {
        BN_GENCB_call(param_4,2,iVar2);
        return 1;
      }
      iVar3 = BN_add_word(param_1,2);
    } while (iVar3 != 0);
  }
  return 0;
}
