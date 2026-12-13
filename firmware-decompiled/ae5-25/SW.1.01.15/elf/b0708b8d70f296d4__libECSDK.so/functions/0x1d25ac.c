// 功能：按字节填充内存（memset）。
// 名称：EVP_CIPHER_CTX_init
// 地址：0x1d25ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_init(EVP_CIPHER_CTX *a)

{
  memset(a,0,0x8c);
  return;
}
