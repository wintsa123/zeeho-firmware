// 功能：通过过程链接表转发对 X509V3_extensions_print 的调用。
// 名称：X509V3_extensions_print
// 地址：0xe0d0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_extensions_print
              (BIO *out,char *title,stack_st_X509_EXTENSION *exts,ulong flag,int indent)

{
  int iVar1;

  iVar1 = X509V3_extensions_print(out,title,exts,flag,indent);
  return iVar1;
}
