// 功能：实现 mbedtls_ssl_get_ciphersuite_id：查询、读取或获取所需数据；调用 mbedtls_ssl_ciphersuite_from_string，根据条件分支处理，返回处理结果。
// 名称：mbedtls_ssl_get_ciphersuite_id
// 地址：0x25f60
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_ciphersuite_id(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)mbedtls_ssl_ciphersuite_from_string();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
