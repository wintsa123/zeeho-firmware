// 功能：功能未能确认；可见对 SSL_get_wbio、BIO_ctrl 的调用。
// 名称：FUN_000235c0
// 地址：0x235c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000235c0(SSL *param_1)

{
  BIO *bp;
  long lVar1;

  bp = SSL_get_wbio(param_1);
  lVar1 = BIO_ctrl(bp,0x31,0,(void *)0x0);
  return 0x100 - lVar1;
}
