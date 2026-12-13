// 功能：通过过程链接表转发对 BIO_gets 的调用。
// 名称：BIO_gets
// 地址：0xde584
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_gets(BIO *bp,char *buf,int size)

{
  int iVar1;

  iVar1 = BIO_gets(bp,buf,size);
  return iVar1;
}
