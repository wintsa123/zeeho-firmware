// 功能：通过过程链接表转发对 EVP_Cipher 的调用。
// 名称：EVP_Cipher
// 地址：0xe7404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_Cipher(EVP_CIPHER_CTX *c,uchar *out,uchar *in,uint inl)

{
  int iVar1;

  iVar1 = EVP_Cipher(c,out,in,inl);
  return iVar1;
}
