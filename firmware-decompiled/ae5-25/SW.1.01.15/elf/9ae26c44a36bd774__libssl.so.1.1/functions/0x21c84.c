// 功能：通过过程链接表转发对 EVP_Cipher 的调用。
// 名称：EVP_Cipher
// 地址：0x21c84
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_Cipher(EVP_CIPHER_CTX *c,uchar *out,uchar *in,uint inl)

{
  int iVar1;

  iVar1 = EVP_Cipher(c,out,in,inl);
  return iVar1;
}
