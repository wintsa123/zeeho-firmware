// 功能：将调用转交给 ASN1_OCTET_STRING_set。
// 名称：TS_MSG_IMPRINT_set_msg
// 地址：0x152428
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_MSG_IMPRINT_set_msg(int param_1,void *param_2,int param_3)

{
  ASN1_OCTET_STRING_set(*(ASN1_STRING **)(param_1 + 4),param_2,param_3);
  return;
}
