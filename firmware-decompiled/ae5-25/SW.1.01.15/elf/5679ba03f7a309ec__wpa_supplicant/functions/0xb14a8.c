// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_set_flags、BN_mod_inverse、BN_CTX_free，根据条件分支处理，返回处理结果。
// 名称：FUN_000b14a8
// 地址：0xb14a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b14a8(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  BN_CTX *ctx;
  BIGNUM *pBVar1;
  int iVar2;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar2 = -1;
  }
  else {
    BN_set_flags(param_1,4);
    pBVar1 = BN_mod_inverse(param_3,param_1,param_2,ctx);
    BN_CTX_free(ctx);
    iVar2 = -(uint)(pBVar1 == (BIGNUM *)0x0);
  }
  return iVar2;
}
