// 功能：通过过程链接表转发对 RSA_sign 的调用。
// 名称：RSA_sign
// 地址：0x30d398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;

  iVar1 = RSA_sign(type,m,m_length,sigret,siglen,rsa);
  return iVar1;
}
