// 功能：通过过程链接表转发对 X509_ATTRIBUTE_set1_data 的调用。
// 名称：X509_ATTRIBUTE_set1_data
// 地址：0xdd5dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_set1_data(X509_ATTRIBUTE *attr,int attrtype,void *data,int len)

{
  int iVar1;

  iVar1 = X509_ATTRIBUTE_set1_data(attr,attrtype,data,len);
  return iVar1;
}
