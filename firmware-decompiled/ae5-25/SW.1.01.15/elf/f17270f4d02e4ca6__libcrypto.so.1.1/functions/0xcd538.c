// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ECDSA_sign_setup
// 地址：0xcd538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDSA_sign_setup(EC_KEY *eckey,BN_CTX *ctx,BIGNUM **kinv,BIGNUM **rp)

{
  int iVar1;

  if (*(code **)(*(int *)eckey + 0x2c) == (code *)0x0) {
    ERR_put_error(0x10,0xf8,0x98,"crypto/ec/ecdsa_sign.c",0x32);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cd54a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)eckey + 0x2c))();
  return iVar1;
}
