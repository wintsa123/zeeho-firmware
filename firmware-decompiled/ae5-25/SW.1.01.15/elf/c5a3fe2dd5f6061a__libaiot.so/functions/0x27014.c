// 功能：功能未能确认。
// 名称：mbedtls_ssl_optimize_checksum
// 地址：0x27014
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_optimize_checksum(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (*(int *)(param_2 + 0xc) == 7) {
    puVar1 = &LAB_000264c0_1;
  }
  else {
    puVar1 = &LAB_000264b8_1;
  }
  *(undefined1 **)(*(int *)(param_1 + 0x30) + 0x1e8) = puVar1;
  return;
}
