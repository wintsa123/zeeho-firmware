// 功能：调用 BIO_dump_indent_cb 并返回其结果。
// 名称：BIO_dump_indent
// 地址：0x78ffc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump_indent(BIO *b,char *bytes,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent_cb((cb *)&LAB_00078d70_1,b,bytes,len,indent);
  return iVar1;
}
