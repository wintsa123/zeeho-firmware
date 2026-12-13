// 功能：通过过程链接表转发对 X509_NAME_add_entry 的调用。
// 名称：X509_NAME_add_entry
// 地址：0xe8110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_add_entry(X509_NAME *name,X509_NAME_ENTRY *ne,int loc,int set)

{
  int iVar1;

  iVar1 = X509_NAME_add_entry(name,ne,loc,set);
  return iVar1;
}
