// 功能：功能未能确认。
// 名称：SSL_get_certificate
// 地址：0x35658
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509 * SSL_get_certificate(SSL *ssl)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)0x0;
  if ((undefined4 *)ssl[2].error != (undefined4 *)0x0) {
    pXVar1 = (X509 *)**(undefined4 **)ssl[2].error;
  }
  return pXVar1;
}
