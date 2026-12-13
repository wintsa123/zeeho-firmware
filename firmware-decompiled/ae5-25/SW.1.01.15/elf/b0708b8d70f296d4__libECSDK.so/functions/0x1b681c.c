// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：BIO_get_ex_data
// 地址：0x1b681c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * BIO_get_ex_data(BIO *bio,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data(&bio->ex_data,idx);
  return pvVar1;
}
