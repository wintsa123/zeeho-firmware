// 功能：通过过程链接表转发对 ECDSA_sign_ex 的调用。
// 名称：ECDSA_sign_ex
// 地址：0xe66e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign_ex(int type,uchar *dgst,int dgstlen,uchar *sig,uint *siglen,BIGNUM *kinv,BIGNUM *rp,
                 EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_sign_ex(type,dgst,dgstlen,sig,siglen,kinv,rp,eckey);
  return iVar1;
}
