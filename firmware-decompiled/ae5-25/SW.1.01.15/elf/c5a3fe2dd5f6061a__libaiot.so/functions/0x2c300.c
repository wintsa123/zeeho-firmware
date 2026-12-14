// 功能：实现 mbedtls_cipher_list：处理相关业务逻辑；操作全局量 DAT_00053774，根据条件分支处理，包含循环遍历。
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
