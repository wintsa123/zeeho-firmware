// 功能：功能未能确认；可见对 BN_free 的调用。
// 名称：FUN_001497cc
// 地址：0x1497cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_001497cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  BIGNUM *a;
  undefined4 uVar1;

  a = (BIGNUM *)FUN_0014967c(param_2,param_1,param_4,param_5,param_6,param_7);
  if (a == (BIGNUM *)0x0) {
    BN_free((BIGNUM *)0x0);
    return 0;
  }
  uVar1 = FUN_00149184(param_1,param_3,a);
  BN_free(a);
  return uVar1;
}
