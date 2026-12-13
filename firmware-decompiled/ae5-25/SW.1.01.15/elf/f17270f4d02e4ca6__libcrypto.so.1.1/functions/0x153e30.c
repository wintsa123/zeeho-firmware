// 功能：将调用转交给 X509v3_get_ext_by_critical。
// 名称：TS_TST_INFO_get_ext_by_critical
// 地址：0x153e30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_get_ext_by_critical(int param_1,int param_2,int param_3)

{
  X509v3_get_ext_by_critical(*(stack_st_X509_EXTENSION **)(param_1 + 0x24),param_2,param_3);
  return;
}
