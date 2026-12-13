// 功能：将调用转交给 CRYPTO_get_ex_data。
// 名称：X509_STORE_get_ex_data
// 地址：0x15c038
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_get_ex_data(int param_1,int param_2)

{
  CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x40),param_2);
  return;
}
