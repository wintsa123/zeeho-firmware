// 功能：通过过程链接表转发对 ASN1_TYPE_set1 的调用。
// 名称：ASN1_TYPE_set1
// 地址：0xe0e30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set1(ASN1_TYPE *a,int type,void *value)

{
  int iVar1;

  iVar1 = ASN1_TYPE_set1(a,type,value);
  return iVar1;
}
