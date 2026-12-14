// 功能：实现 mbedtls_ssl_get_ciphersuite：查询、读取或获取所需数据；调用 mbedtls_ssl_get_ciphersuite_name，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_get_ciphersuite
// 地址：0x273d8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_ciphersuite(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0)) {
    return 0;
  }
  uVar1 = mbedtls_ssl_get_ciphersuite_name(**(undefined4 **)(param_1 + 0x28));
  return uVar1;
}
