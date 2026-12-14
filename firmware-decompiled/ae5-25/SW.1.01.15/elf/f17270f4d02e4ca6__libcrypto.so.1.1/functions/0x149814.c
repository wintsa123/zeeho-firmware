// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_bin2bn、ERR_put_error、FUN_00148f48、i2d_ECDSA_SIG、ECDSA_SIG_free，使用字符串 "crypto/sm2/sm2_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00149814
// 地址：0x149814
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00149814(uchar *param_1,int param_2,uchar *param_3,int *param_4,undefined4 param_5)

{
  BIGNUM *a;
  ECDSA_SIG *sig;
  int iVar1;
  undefined4 uVar2;
  uchar *local_1c [2];

  local_1c[0] = param_3;
  a = BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x35,0x69,3,"crypto/sm2/sm2_sign.c",0x1a2);
    uVar2 = 0xffffffff;
    sig = (ECDSA_SIG *)0x0;
  }
  else {
    sig = (ECDSA_SIG *)FUN_00148f48(param_5,a);
    iVar1 = i2d_ECDSA_SIG(sig,local_1c);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
      ERR_put_error(0x35,0x69,0x44,"crypto/sm2/sm2_sign.c",0x1aa);
    }
    else {
      *param_4 = iVar1;
      uVar2 = 1;
    }
  }
  ECDSA_SIG_free(sig);
  BN_free(a);
  return uVar2;
}
