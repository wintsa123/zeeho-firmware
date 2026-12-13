// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：DSA_get_ex_data
// 地址：0x1cbdb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * DSA_get_ex_data(DSA *d,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data(&d->ex_data,idx);
  return pvVar1;
}
