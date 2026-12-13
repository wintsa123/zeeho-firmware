// 功能：功能未能确认。
// 名称：ASN1_STRING_data
// 地址：0x6d6a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * ASN1_STRING_data(ASN1_STRING *x)

{
  return x->data;
}
