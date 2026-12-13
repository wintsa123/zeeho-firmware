// 功能：通过过程链接表转发对 ASN1_STRING_set0 的调用。
// 名称：ASN1_STRING_set0
// 地址：0xe965c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_set0(ASN1_STRING *str,void *data,int len)

{
  ASN1_STRING_set0(str,data,len);
  return;
}
