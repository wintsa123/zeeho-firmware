// 功能：功能未能确认；可见对 mbedtls_ssl_ciphersuite_from_id 的调用。
// 名称：mbedtls_ssl_get_ciphersuite_name
// 地址：0x25f48
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

char * mbedtls_ssl_get_ciphersuite_name(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = mbedtls_ssl_ciphersuite_from_id();
  if (iVar1 == 0) {
    pcVar2 = "unknown";
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  return pcVar2;
}
