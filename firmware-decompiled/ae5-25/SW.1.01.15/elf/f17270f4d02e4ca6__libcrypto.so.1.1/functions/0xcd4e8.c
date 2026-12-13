// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ECDSA_sign_ex
// 地址：0xcd4e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDSA_sign_ex(int type,uchar *dgst,int dgstlen,uchar *sig,uint *siglen,BIGNUM *kinv,BIGNUM *rp,
                 EC_KEY *eckey)

{
  int iVar1;

  if (*(code **)(*(int *)eckey + 0x28) == (code *)0x0) {
    ERR_put_error(0x10,0xfe,0x98,"crypto/ec/ecdsa_sign.c",0x29);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cd4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)eckey + 0x28))(type);
  return iVar1;
}
