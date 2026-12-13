// 功能：将调用转交给 PKCS12_get_attr_gen。
// 名称：PKCS12_SAFEBAG_get0_attr
// 地址：0x12b994
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_SAFEBAG_get0_attr(int param_1,int param_2)

{
  PKCS12_get_attr_gen(*(stack_st_X509_ATTRIBUTE **)(param_1 + 8),param_2);
  return;
}
