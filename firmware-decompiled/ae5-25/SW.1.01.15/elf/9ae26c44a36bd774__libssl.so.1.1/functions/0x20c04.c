// 功能：通过过程链接表转发对 BIO_dump_indent 的调用。
// 名称：BIO_dump_indent
// 地址：0x20c04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_dump_indent(BIO *b,char *bytes,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent(b,bytes,len,indent);
  return iVar1;
}
