// 功能：通过过程链接表转发对 BIO_dump_indent 的调用。
// 名称：BIO_dump_indent
// 地址：0xe4ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump_indent(BIO *b,char *bytes,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent(b,bytes,len,indent);
  return iVar1;
}
