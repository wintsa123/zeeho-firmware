// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：X509_NAME_entry_count
// 地址：0x160b6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_entry_count(X509_NAME *name)

{
  int iVar1;

  if (name == (X509_NAME *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_num(name->entries);
  return iVar1;
}
