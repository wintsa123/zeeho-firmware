// 功能：实现 mbedtls_ssl_ciphersuite_from_string：处理相关业务逻辑；调用 strcmp，操作全局量 DAT_00052524，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_ssl_ciphersuite_from_string
// 地址：0x25ea4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * mbedtls_ssl_ciphersuite_from_string(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1 != (char *)0x0) {
    puVar3 = &DAT_00052524;
    do {
      iVar2 = strcmp((char *)puVar3[1],param_1);
      if (iVar2 == 0) {
        return puVar3;
      }
      piVar1 = puVar3 + 10;
      puVar3 = puVar3 + 10;
    } while (*piVar1 != 0);
  }
  return (undefined4 *)0x0;
}
