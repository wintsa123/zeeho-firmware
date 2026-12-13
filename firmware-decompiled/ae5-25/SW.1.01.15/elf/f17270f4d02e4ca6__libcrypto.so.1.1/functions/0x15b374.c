// 功能：功能未能确认。
// 名称：X509_get_default_cert_file_env
// 地址：0x15b374
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * X509_get_default_cert_file_env(void)

{
  return "SSL_CERT_FILE";
}
