// 功能：实现 mbedtls_ssl_ciphersuite_from_id：处理相关业务逻辑；操作全局量 DAT_00052524，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mbedtls_ssl_ciphersuite_from_id
// 地址：0x25ed0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * mbedtls_ssl_ciphersuite_from_id(int param_1)

{
  int *piVar1;

  piVar1 = &DAT_00052524;
  while( true ) {
    if (*piVar1 == 0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 10;
  }
  return piVar1;
}
