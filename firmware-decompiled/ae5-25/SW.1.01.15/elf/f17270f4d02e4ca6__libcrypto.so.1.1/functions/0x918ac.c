// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_CTX_end、FUN_00091538，根据条件分支处理，返回处理结果。
// 名称：FUN_000918ac
// 地址：0x918ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000918ac(undefined4 param_1,BIGNUM *param_2,undefined4 param_3,BN_CTX *param_4)

{
  BIGNUM *a;
  BIGNUM *pBVar1;
  undefined4 uVar2;

  BN_CTX_start(param_4);
  a = BN_CTX_get(param_4);
  if ((a == (BIGNUM *)0x0) || (pBVar1 = BN_copy(a,param_2), pBVar1 == (BIGNUM *)0x0)) {
    BN_CTX_end(param_4);
    return 0;
  }
  uVar2 = FUN_00091538(param_1,a,param_3);
  BN_CTX_end(param_4);
  return uVar2;
}
