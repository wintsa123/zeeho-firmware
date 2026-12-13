// 功能：调用 BIO_dump_cb 并返回其结果。
// 名称：BIO_dump
// 地址：0x78fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump(BIO *b,char *bytes,int len)

{
  int iVar1;

  iVar1 = BIO_dump_cb((cb *)&LAB_00078d70_1,b,bytes,len);
  return iVar1;
}
