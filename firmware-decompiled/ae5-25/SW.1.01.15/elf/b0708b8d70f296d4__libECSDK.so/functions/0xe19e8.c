// 功能：通过过程链接表转发对 BIO_puts 的调用。
// 名称：BIO_puts
// 地址：0xe19e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_puts(BIO *bp,char *buf)

{
  int iVar1;

  iVar1 = BIO_puts(bp,buf);
  return iVar1;
}
