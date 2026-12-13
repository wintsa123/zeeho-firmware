// 功能：将调用转交给 X509v3_delete_ext。
// 名称：TS_TST_INFO_delete_ext
// 地址：0x153e40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_delete_ext(int param_1,int param_2)

{
  X509v3_delete_ext(*(stack_st_X509_EXTENSION **)(param_1 + 0x24),param_2);
  return;
}
