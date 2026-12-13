// 功能：调用 PEM_read_bio_ex 并返回其结果。
// 名称：PEM_read_bio
// 地址：0x127480
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_read_bio(BIO *bp,char **name,char **header,uchar **data,long *len)

{
  int iVar1;

  iVar1 = PEM_read_bio_ex(bp);
  return iVar1;
}
