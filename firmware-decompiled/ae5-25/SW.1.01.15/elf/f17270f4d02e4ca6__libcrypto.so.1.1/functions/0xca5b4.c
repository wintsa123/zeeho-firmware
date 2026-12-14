// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_secure_new、BN_CTX_start、BN_CTX_get、BN_set_word、BN_sub，操作全局量 LAB_000ca640，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ca5b4
// 地址：0xca5b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000ca5b4(int *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  uint uVar1;
  BIGNUM *a;
  int iVar2;
  BN_CTX *c;

  if (*(code **)(*param_1 + 0xc4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000ca5ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xc4))();
    return uVar1;
  }
  if (param_1[0x16] == 0) {
LAB_000ca640:
    uVar1 = 0;
  }
  else {
    c = (BN_CTX *)0x0;
    if (param_4 == (BN_CTX *)0x0) {
      c = (BN_CTX *)BN_CTX_secure_new();
      if (c == (BN_CTX *)0x0) goto LAB_000ca640;
      param_4 = c;
    }
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    if (((a == (BIGNUM *)0x0) || (iVar2 = BN_set_word(a,2), iVar2 == 0)) ||
       (iVar2 = BN_sub(a,(BIGNUM *)param_1[2],a), iVar2 == 0)) {
      uVar1 = 0;
    }
    else {
      iVar2 = BN_mod_exp_mont(param_2,param_3,a,(BIGNUM *)param_1[2],param_4,
                              (BN_MONT_CTX *)param_1[0x16]);
      uVar1 = (uint)(iVar2 != 0);
    }
    BN_CTX_end(param_4);
    BN_CTX_free(c);
  }
  return uVar1;
}
