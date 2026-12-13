// 功能：功能未能确认。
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
