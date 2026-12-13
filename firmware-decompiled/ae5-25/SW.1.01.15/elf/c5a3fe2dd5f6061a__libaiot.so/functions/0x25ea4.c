// 功能：功能未能确认；可见比较两个字符串的操作。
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
