// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0014967c、BN_free、FUN_00148f48，根据条件分支处理。
// 名称：FUN_0014978c
// 地址：0x14978c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0014978c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  BIGNUM *a;
  undefined4 uVar1;

  a = (BIGNUM *)FUN_0014967c(param_2,param_1,param_3,param_4,param_5,param_6);
  if (a == (BIGNUM *)0x0) {
    BN_free((BIGNUM *)0x0);
    return 0;
  }
  uVar1 = FUN_00148f48(param_1,a);
  BN_free(a);
  return uVar1;
}
