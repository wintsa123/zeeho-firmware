// 功能：通过过程链接表转发对 X509_NAME_ENTRY_dup 的调用。
// 名称：X509_NAME_ENTRY_dup
// 地址：0xe7a44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_ENTRY_dup(X509_NAME_ENTRY *ne)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_ENTRY_dup(ne);
  return pXVar1;
}
