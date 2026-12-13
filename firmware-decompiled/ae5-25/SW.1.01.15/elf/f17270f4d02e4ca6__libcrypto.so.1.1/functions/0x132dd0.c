// 功能：将调用转交给 CRYPTO_set_ex_data。
// 名称：RAND_DRBG_set_ex_data
// 地址：0x132dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RAND_DRBG_set_ex_data(int param_1,int param_2,void *param_3)

{
  CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x58),param_2,param_3);
  return;
}
