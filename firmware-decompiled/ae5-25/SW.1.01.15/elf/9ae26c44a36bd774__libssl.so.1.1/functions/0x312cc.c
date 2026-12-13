// 功能：功能未能确认；可见对 SSL_CIPHER_get_name 的调用。
// 名称：OPENSSL_cipher_name
// 地址：0x312cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * OPENSSL_cipher_name(int param_1)

{
  SSL_CIPHER *c;
  char *pcVar1;

  if (param_1 == 0) {
    return "(NONE)";
  }
  c = (SSL_CIPHER *)FUN_0002bb90();
  pcVar1 = SSL_CIPHER_get_name(c);
  return pcVar1;
}
