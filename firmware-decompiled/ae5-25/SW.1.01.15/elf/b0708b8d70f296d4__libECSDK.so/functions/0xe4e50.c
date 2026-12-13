// 功能：通过过程链接表转发对 X509_NAME_delete_entry 的调用。
// 名称：X509_NAME_delete_entry
// 地址：0xe4e50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_delete_entry(X509_NAME *name,int loc)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_delete_entry(name,loc);
  return pXVar1;
}
