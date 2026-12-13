// 功能：调用 BIO_dump_indent_cb 并返回其结果。
// 名称：BIO_dump_indent
// 地址：0x20cc48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump_indent(BIO *b,char *bytes,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent_cb((cb *)&LAB_0020c9e8_1,b,bytes,len,indent);
  return iVar1;
}
