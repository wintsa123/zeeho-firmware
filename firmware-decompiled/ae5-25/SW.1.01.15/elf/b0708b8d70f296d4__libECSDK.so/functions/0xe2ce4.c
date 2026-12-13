// 功能：通过过程链接表转发对 X509_NAME_ENTRY_create_by_OBJ 的调用。
// 名称：X509_NAME_ENTRY_create_by_OBJ
// 地址：0xe2ce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_OBJ(X509_NAME_ENTRY **ne,ASN1_OBJECT *obj,int type,uchar *bytes,int len)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_ENTRY_create_by_OBJ(ne,obj,type,bytes,len);
  return pXVar1;
}
