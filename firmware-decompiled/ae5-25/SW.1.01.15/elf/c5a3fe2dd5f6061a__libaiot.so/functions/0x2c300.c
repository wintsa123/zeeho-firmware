// 功能：功能未能确认；可见将 1 写入 DAT_00053774 的操作。
// 名称：mbedtls_cipher_list
// 地址：0x2c300
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_list(void)

{
  undefined1 *puVar1;
  int *piVar2;

  if (DAT_00053774 != 0) {
    return;
  }
  piVar2 = (int *)mbedtls_cipher_supported;
  for (puVar1 = mbedtls_cipher_definitions; *(int *)puVar1 != 0;
      puVar1 = (undefined1 *)((int)puVar1 + 8)) {
    *piVar2 = *(int *)puVar1;
    piVar2 = piVar2 + 1;
  }
  *piVar2 = 0;
  DAT_00053774 = 1;
  return;
}
