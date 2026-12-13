// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x74 处的操作。
// 名称：mbedtls_ssl_conf_max_version
// 地址：0x27292
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_max_version(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x74) = param_2;
  *(undefined1 *)(param_1 + 0x75) = param_3;
  return;
}
