// 功能：将调用转交给 X509v3_get_ext_count。
// 名称：TS_REQ_get_ext_count
// 地址：0x152508
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_REQ_get_ext_count(int param_1)

{
  X509v3_get_ext_count(*(stack_st_X509_EXTENSION **)(param_1 + 0x14));
  return;
}
