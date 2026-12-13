// 功能：通过过程链接表转发对 SSL_do_handshake 的调用。
// 名称：SSL_do_handshake
// 地址：0x17090
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_do_handshake(SSL *s)

{
  int iVar1;

  iVar1 = SSL_do_handshake(s);
  return iVar1;
}
