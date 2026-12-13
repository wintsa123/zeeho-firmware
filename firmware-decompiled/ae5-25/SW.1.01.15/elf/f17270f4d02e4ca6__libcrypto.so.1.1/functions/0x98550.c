// 功能：将调用转交给 CRYPTO_ofb128_encrypt。
// 名称：Camellia_ofb128_encrypt
// 地址：0x98550
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void Camellia_ofb128_encrypt
               (uchar *in,uchar *out,size_t length,CAMELLIA_KEY *key,uchar *ivec,int *num)

{
  CRYPTO_ofb128_encrypt(in);
  return;
}
