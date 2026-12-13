// 功能：将调用转交给 CRYPTO_cfb128_encrypt。
// 名称：SEED_cfb128_encrypt
// 地址：0x1405e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SEED_cfb128_encrypt(uchar *in,uchar *out,size_t len,SEED_KEY_SCHEDULE *ks,uchar *ivec,int *num,
                        int enc)

{
  CRYPTO_cfb128_encrypt(in);
  return;
}
