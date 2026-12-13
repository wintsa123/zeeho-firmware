// 功能：功能未能确认；可见对 X509V3_EXT_add 的调用。
// 名称：X509V3_EXT_add_list
// 地址：0x16c800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_list(X509V3_EXT_METHOD *extlist)

{
  int iVar1;

  if (extlist->ext_nid == -1) {
    return 1;
  }
  do {
    iVar1 = X509V3_EXT_add(extlist);
    if (iVar1 == 0) {
      return 0;
    }
    extlist = extlist + 1;
  } while (extlist->ext_nid != -1);
  return 1;
}
