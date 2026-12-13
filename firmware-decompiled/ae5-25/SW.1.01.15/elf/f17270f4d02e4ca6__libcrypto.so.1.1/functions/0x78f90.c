// 功能：调用 BIO_dump_indent_cb 并返回其结果。
// 名称：BIO_dump_cb
// 地址：0x78f90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump_cb(cb *cb,void *u,char *s,int len)

{
  int iVar1;

  iVar1 = BIO_dump_indent_cb(cb,u,s,len,0);
  return iVar1;
}
