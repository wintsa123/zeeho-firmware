// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x1c 处的操作。
// 名称：mbedtls_ssl_set_hs_ca_chain
// 地址：0x27108
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_hs_ca_chain(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  return;
}
