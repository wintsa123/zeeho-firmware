// 功能：实现 X509_NAME_entry_count：检查条件或比较数据并返回判断结果；调用 sk_num，根据条件分支处理，返回处理结果。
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
