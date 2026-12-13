// 功能：将调用转交给 CRYPTO_cfb128_1_encrypt。
// 名称：AES_cfb1_encrypt
// 地址：0x6160c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_cfb1_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,uchar *ivec,int *num,int enc)

{
  CRYPTO_cfb128_1_encrypt(in);
  return;
}
