// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/dh/dh_key.c"，并访问全局量 LAB_000aca08，根据条件分支处理。
// 名称：FUN_000ac978
// 地址：0xac978
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000ac978(uchar *param_1,BIGNUM *param_2,DH *param_3)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *a;
  BN_MONT_CTX *pBVar2;
  int local_24 [2];

  iVar1 = BN_num_bits(param_3->p);
  if (10000 < iVar1) {
    ERR_put_error(5,0x66,0x67,"crypto/dh/dh_key.c",0xaa);
    return -1;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return -1;
  }
  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  if (a == (BIGNUM *)0x0) {
LAB_000aca08:
    iVar1 = -1;
  }
  else {
    if (param_3->priv_key == (BIGNUM *)0x0) {
      iVar1 = -1;
      ERR_put_error(5,0x66,100,"crypto/dh/dh_key.c",0xb7);
      goto LAB_000aca30;
    }
    pBVar2 = (BN_MONT_CTX *)0x0;
    if ((param_3->flags & 1U) != 0) {
      pBVar2 = BN_MONT_CTX_set_locked(&param_3->method_mont_p,(int)param_3->engine,param_3->p,ctx);
      BN_set_flags(param_3->priv_key,4);
      if (pBVar2 == (BN_MONT_CTX *)0x0) goto LAB_000aca08;
    }
    iVar1 = DH_check_pub_key(param_3,param_2,local_24);
    if ((iVar1 == 0) || (local_24[0] != 0)) {
      iVar1 = -1;
      ERR_put_error(5,0x66,0x66,"crypto/dh/dh_key.c",0xc4);
    }
    else {
      iVar1 = (**(code **)((param_3->ex_data).dummy + 0xc))
                        (param_3,a,param_2,param_3->priv_key,param_3->p,ctx,pBVar2);
      if (iVar1 == 0) {
        iVar1 = -1;
        ERR_put_error(5,0x66,3,"crypto/dh/dh_key.c",0xca);
      }
      else {
        iVar1 = BN_bn2bin(a,param_1);
      }
    }
  }
LAB_000aca30:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}
