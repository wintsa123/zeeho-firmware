// 功能：通过过程链接表转发对 RSA_private_decrypt 的调用。
// 名称：RSA_private_decrypt
// 地址：0xe06d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_private_decrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

  iVar1 = RSA_private_decrypt(flen,from,to,rsa,padding);
  return iVar1;
}
