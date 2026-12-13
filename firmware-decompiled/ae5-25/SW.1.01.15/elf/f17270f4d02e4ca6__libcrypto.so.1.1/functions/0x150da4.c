// 功能：返回表达式 param_1 == param_2 的值。
// 名称：CRYPTO_THREAD_compare_id
// 地址：0x150da4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_compare_id(int param_1,int param_2)

{
  return param_1 == param_2;
}
