// 功能：通过过程链接表转发对 X509_ATTRIBUTE_set1_object 的调用。
// 名称：X509_ATTRIBUTE_set1_object
// 地址：0xdec38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_set1_object(X509_ATTRIBUTE *attr,ASN1_OBJECT *obj)

{
  int iVar1;

  iVar1 = X509_ATTRIBUTE_set1_object(attr,obj);
  return iVar1;
}
