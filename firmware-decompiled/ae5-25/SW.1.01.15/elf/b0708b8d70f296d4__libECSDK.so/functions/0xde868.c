// 功能：通过过程链接表转发对 AES_encrypt 的调用。
// 名称：AES_encrypt
// 地址：0xde868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AES_encrypt(uchar *in,uchar *out,AES_KEY *key)

{
  AES_encrypt(in,out,key);
  return;
}
