// 功能：功能未能确认；可见对 ECDSA_do_sign_ex、i2d_ECDSA_SIG 的调用。
// 名称：FUN_000cc8cc
// 地址：0xcc8cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000cc8cc(undefined4 param_1,uchar *param_2,int param_3,uchar *param_4,int *param_5,
            BIGNUM *param_6,BIGNUM *param_7,EC_KEY *param_8)

{
  ECDSA_SIG *sig;
  int iVar1;
  uchar *local_c;

  local_c = param_4;
  sig = ECDSA_do_sign_ex(param_2,param_3,param_6,param_7,param_8);
  if (sig == (ECDSA_SIG *)0x0) {
    *param_5 = 0;
    return 0;
  }
  iVar1 = i2d_ECDSA_SIG(sig,&local_c);
  *param_5 = iVar1;
  ECDSA_SIG_free(sig);
  return 1;
}
