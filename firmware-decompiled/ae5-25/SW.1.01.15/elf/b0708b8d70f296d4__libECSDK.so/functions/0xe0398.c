// 功能：通过过程链接表转发对 DSA_sign 的调用。
// 名称：DSA_sign
// 地址：0xe0398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_sign(int type,uchar *dgst,int dlen,uchar *sig,uint *siglen,DSA *dsa)

{
  int iVar1;

  iVar1 = DSA_sign(type,dgst,dlen,sig,siglen,dsa);
  return iVar1;
}
