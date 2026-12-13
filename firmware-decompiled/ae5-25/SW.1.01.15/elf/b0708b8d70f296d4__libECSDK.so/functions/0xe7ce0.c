// 功能：通过过程链接表转发对 ECDSA_sign 的调用。
// 名称：ECDSA_sign
// 地址：0xe7ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign(int type,uchar *dgst,int dgstlen,uchar *sig,uint *siglen,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_sign(type,dgst,dgstlen,sig,siglen,eckey);
  return iVar1;
}
