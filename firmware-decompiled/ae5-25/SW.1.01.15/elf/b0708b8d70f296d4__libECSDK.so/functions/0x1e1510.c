// 功能：功能未能确认。
// 名称：ASN1_STRING_length
// 地址：0x1e1510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_length(ASN1_STRING *x)

{
  return x->length;
}
