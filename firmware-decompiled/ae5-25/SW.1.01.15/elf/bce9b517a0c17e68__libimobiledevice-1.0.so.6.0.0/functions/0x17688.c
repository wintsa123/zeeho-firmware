// 功能：通过过程链接表转发对 BIO_int_ctrl 的调用。
// 名称：BIO_int_ctrl
// 地址：0x17688
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long BIO_int_ctrl(BIO *bp,int cmd,long larg,int iarg)

{
  long lVar1;

  lVar1 = BIO_int_ctrl(bp,cmd,larg,iarg);
  return lVar1;
}
