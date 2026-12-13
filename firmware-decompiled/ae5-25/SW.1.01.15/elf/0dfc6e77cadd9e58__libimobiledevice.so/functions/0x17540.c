// 功能：通过过程链接表转发对 SSL_set_verify 的调用。
// 名称：SSL_set_verify
// 地址：0x17540
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_set_verify(SSL *s,int mode,callback *callback)

{
  SSL_set_verify(s,mode,callback);
  return;
}
