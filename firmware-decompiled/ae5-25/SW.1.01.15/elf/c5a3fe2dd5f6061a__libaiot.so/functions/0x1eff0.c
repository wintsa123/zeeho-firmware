// 功能：实现 mbedtls_pk_info_from_type：处理相关业务逻辑；根据条件分支处理，返回处理结果。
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
