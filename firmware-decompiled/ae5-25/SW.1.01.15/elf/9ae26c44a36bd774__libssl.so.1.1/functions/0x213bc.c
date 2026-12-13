// 功能：通过过程链接表转发对 RSA_private_decrypt 的调用。
// 名称：RSA_private_decrypt
// 地址：0x213bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_private_decrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

  iVar1 = RSA_private_decrypt(flen,from,to,rsa,padding);
  return iVar1;
}
