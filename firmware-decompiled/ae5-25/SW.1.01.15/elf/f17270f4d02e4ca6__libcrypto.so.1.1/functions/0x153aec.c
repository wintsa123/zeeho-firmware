// 功能：将调用转交给 ASN1_INTEGER_get。
// 名称：TS_TST_INFO_get_version
// 地址：0x153aec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_get_version(undefined4 *param_1)

{
  ASN1_INTEGER_get((ASN1_INTEGER *)*param_1);
  return;
}
