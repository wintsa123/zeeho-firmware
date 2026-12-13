// 功能：将调用转交给 CRYPTO_set_ex_data。
// 名称：X509_STORE_set_ex_data
// 地址：0x15c030
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_set_ex_data(int param_1,int param_2,void *param_3)

{
  CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x40),param_2,param_3);
  return;
}
