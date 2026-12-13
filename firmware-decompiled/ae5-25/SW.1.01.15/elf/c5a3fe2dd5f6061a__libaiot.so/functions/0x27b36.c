// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：mbedtls_ssl_sig_hash_set_find
// 地址：0x27b36
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_sig_hash_set_find(undefined4 *param_1,int param_2)

{
  if (param_2 == 1) {
    return *param_1;
  }
  if (param_2 == 4) {
    return param_1[1];
  }
  return 0;
}
