// 功能：功能未能确认；可见对 X509_NAME_print 的调用。
// 名称：X509_NAME_print_ex
// 地址：0x6a380
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  int iVar1;

  if (flags == 0) {
    iVar1 = X509_NAME_print(out,nm,indent);
    return iVar1;
  }
  iVar1 = FUN_00069ddc(&LAB_00069350_1,out,nm,indent,flags);
  return iVar1;
}
