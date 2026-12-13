// 功能：功能未能确认；可见对 BN_bin2bn、ECDSA_SIG_new 的调用。
// 名称：FUN_000b2558
// 地址：0xb2558
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b2558(undefined4 param_1,undefined4 param_2,undefined4 param_3,uchar *param_4,int param_5,
            uchar *param_6,int param_7)

{
  BIGNUM *a;
  BIGNUM *a_00;
  ECDSA_SIG *sig;
  int iVar1;
  undefined4 uVar2;
  uchar *local_24;

  local_24 = (uchar *)0x0;
  a = BN_bin2bn(param_4,param_5,(BIGNUM *)0x0);
  a_00 = BN_bin2bn(param_6,param_7,(BIGNUM *)0x0);
  sig = ECDSA_SIG_new();
  if ((((a == (BIGNUM *)0x0) || (a_00 == (BIGNUM *)0x0)) || (sig == (ECDSA_SIG *)0x0)) ||
     (iVar1 = ECDSA_SIG_set0(sig,a,a_00), iVar1 != 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = i2d_ECDSA_SIG(sig,&local_24);
    if (iVar1 < 1) {
      FUN_000204c8(2,"OpenSSL: Could not DER encode signature");
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_000b250a(param_1,param_2,param_3,local_24,iVar1);
    }
    a_00 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
  }
  CRYPTO_free(local_24);
  BN_free(a);
  BN_free(a_00);
  ECDSA_SIG_free(sig);
  return uVar2;
}
