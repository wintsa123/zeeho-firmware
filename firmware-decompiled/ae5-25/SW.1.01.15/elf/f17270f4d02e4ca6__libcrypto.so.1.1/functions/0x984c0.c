// 功能：将调用转交给 CRYPTO_ctr128_encrypt。
// 名称：Camellia_ctr128_encrypt
// 地址：0x984c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void Camellia_ctr128_encrypt
               (uchar *in,uchar *out,size_t length,CAMELLIA_KEY *key,uchar *ivec,uchar *ecount_buf,
               uint *num)

{
  CRYPTO_ctr128_encrypt(in);
  return;
}
