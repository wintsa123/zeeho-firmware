// 功能：调用 CRYPTO_128_wrap 并返回其结果。
// 名称：AES_wrap_key
// 地址：0x62378
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int AES_wrap_key(AES_KEY *key,uchar *iv,uchar *out,uchar *in,uint inlen)

{
  int iVar1;

  iVar1 = CRYPTO_128_wrap(key);
  return iVar1;
}
