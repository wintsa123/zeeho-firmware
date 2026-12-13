// 功能：通过过程链接表转发对 ASN1_STRING_free 的调用。
// 名称：ASN1_STRING_free
// 地址：0xe8b6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_free(ASN1_STRING *a)

{
  ASN1_STRING_free(a);
  return;
}
