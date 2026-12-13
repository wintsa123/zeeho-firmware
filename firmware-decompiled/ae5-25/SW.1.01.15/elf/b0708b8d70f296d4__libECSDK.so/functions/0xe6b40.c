// 功能：通过过程链接表转发对 X509_NAME_get_index_by_OBJ 的调用。
// 名称：X509_NAME_get_index_by_OBJ
// 地址：0xe6b40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_get_index_by_OBJ(X509_NAME *name,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509_NAME_get_index_by_OBJ(name,obj,lastpos);
  return iVar1;
}
