// 功能：调用 BIO_dump_indent_cb 并返回其结果。
// 名称：BIO_dump_indent_fp
// 地址：0x78fbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump_indent_fp(FILE *fp,char *s,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent_cb((cb *)&LAB_00078d68_1,fp,s,len,indent);
  return iVar1;
}
