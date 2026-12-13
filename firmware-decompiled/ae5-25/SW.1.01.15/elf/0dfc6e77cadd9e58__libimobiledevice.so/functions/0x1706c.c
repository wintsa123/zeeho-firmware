// 功能：通过过程链接表转发对 SSL_get_current_cipher 的调用。
// 名称：SSL_get_current_cipher
// 地址：0x1706c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_CIPHER * SSL_get_current_cipher(SSL *s)

{
  SSL_CIPHER *pSVar1;

  pSVar1 = SSL_get_current_cipher(s);
  return pSVar1;
}
