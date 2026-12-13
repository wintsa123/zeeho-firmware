// 功能：功能未能确认；可见对 ecdsa_check 的调用。
// 名称：ECDSA_do_sign_ex
// 地址：0x20958c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_SIG * ECDSA_do_sign_ex(uchar *dgst,int dgstlen,BIGNUM *kinv,BIGNUM *rp,EC_KEY *eckey)

{
  int iVar1;
  ECDSA_SIG *pEVar2;

  iVar1 = ecdsa_check(eckey);
  if (iVar1 == 0) {
    return (ECDSA_SIG *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x002095ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar2 = (ECDSA_SIG *)(**(code **)(*(int *)(iVar1 + 0xc) + 4))(dgst,dgstlen,kinv,rp);
  return pEVar2;
}
