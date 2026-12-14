// 功能：实现 mbedtls_ssl_get_ciphersuite_name：查询、读取或获取所需数据；调用 mbedtls_ssl_ciphersuite_from_id，使用字符串 "unknown"，根据条件分支处理，返回处理结果。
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
