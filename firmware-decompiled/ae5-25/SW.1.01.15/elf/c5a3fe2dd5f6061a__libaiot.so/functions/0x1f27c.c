// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：mbedtls_pk_get_name
// 地址：0x1f27c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

char * mbedtls_pk_get_name(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return "invalid PK";
  }
  if (*param_1 == 0) {
    return "invalid PK";
  }
  return *(char **)(*param_1 + 4);
}
