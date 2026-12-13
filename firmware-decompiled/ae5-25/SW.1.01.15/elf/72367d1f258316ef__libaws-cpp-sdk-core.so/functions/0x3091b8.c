// 功能：通过过程链接表转发对 ECDSA_verify 的调用。
// 名称：ECDSA_verify
// 地址：0x3091b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ECDSA_verify(int type,uchar *dgst,int dgstlen,uchar *sig,int siglen,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_verify(type,dgst,dgstlen,sig,siglen,eckey);
  return iVar1;
}
