// 功能：实现 mbedtls_ssl_get_ciphersuite_sig_alg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_get_ciphersuite_sig_alg
// 地址：0x25f8e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_get_ciphersuite_sig_alg(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < 4) {
    return (uint)(uVar1 != 0);
  }
  if (uVar1 != 4) {
    uVar1 = 0;
  }
  return uVar1;
}
