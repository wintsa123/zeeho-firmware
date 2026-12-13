// 功能：通过过程链接表转发对 PEM_read_bio 的调用。
// 名称：PEM_read_bio
// 地址：0x21654
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PEM_read_bio(BIO *bp,char **name,char **header,uchar **data,long *len)

{
  int iVar1;

  iVar1 = PEM_read_bio(bp,name,header,data,len);
  return iVar1;
}
