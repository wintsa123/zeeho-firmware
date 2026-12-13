// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：mbedtls_pk_info_from_type
// 地址：0x1eff0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined1 * mbedtls_pk_info_from_type(int param_1)

{
  if (param_1 == 1) {
    return mbedtls_rsa_info;
  }
  return (undefined1 *)0x0;
}
