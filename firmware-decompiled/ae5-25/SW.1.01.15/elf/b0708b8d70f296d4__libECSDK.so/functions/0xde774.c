// 功能：通过过程链接表转发对 CRYPTO_get_ex_data 的调用。
// 名称：CRYPTO_get_ex_data
// 地址：0xde774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_get_ex_data(CRYPTO_EX_DATA *ad,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data(ad,idx);
  return pvVar1;
}
