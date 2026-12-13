// 功能：功能未能确认。
// 名称：ASN1_STRING_length_set
// 地址：0x6d694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_STRING_length_set(ASN1_STRING *x,int n)

{
  x->length = n;
  return;
}
