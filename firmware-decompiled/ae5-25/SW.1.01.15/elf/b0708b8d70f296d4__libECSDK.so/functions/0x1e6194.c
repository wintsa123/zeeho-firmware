// 功能：功能未能确认；可见对 sk_num 的调用。
// 名称：X509_NAME_entry_count
// 地址：0x1e6194
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_entry_count(X509_NAME *name)

{
  int iVar1;

  if (name == (X509_NAME *)0x0) {
    return 0;
  }
  iVar1 = sk_num(&name->entries->stack);
  return iVar1;
}
