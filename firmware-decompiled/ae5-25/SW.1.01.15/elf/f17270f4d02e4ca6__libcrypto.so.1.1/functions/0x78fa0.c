// 功能：调用 BIO_dump_cb 并返回其结果。
// 名称：BIO_dump_fp
// 地址：0x78fa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dump_fp(FILE *fp,char *s,int len)

{
  int iVar1;

  iVar1 = BIO_dump_cb((cb *)&LAB_00078d68_1,fp,s,len);
  return iVar1;
}
