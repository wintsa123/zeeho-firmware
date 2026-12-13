// 功能：将调用转交给 X509v3_get_ext_by_OBJ。
// 名称：TS_TST_INFO_get_ext_by_OBJ
// 地址：0x153e28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_get_ext_by_OBJ(int param_1,ASN1_OBJECT *param_2,int param_3)

{
  X509v3_get_ext_by_OBJ(*(stack_st_X509_EXTENSION **)(param_1 + 0x24),param_2,param_3);
  return;
}
