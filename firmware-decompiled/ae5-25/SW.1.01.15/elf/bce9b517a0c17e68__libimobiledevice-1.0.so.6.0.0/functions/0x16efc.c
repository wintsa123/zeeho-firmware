// 功能：通过过程链接表转发对 SSL_CTX_ctrl 的调用。
// 名称：SSL_CTX_ctrl
// 地址：0x16efc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long SSL_CTX_ctrl(SSL_CTX *ctx,int cmd,long larg,void *parg)

{
  long lVar1;

  lVar1 = SSL_CTX_ctrl(ctx,cmd,larg,parg);
  return lVar1;
}
