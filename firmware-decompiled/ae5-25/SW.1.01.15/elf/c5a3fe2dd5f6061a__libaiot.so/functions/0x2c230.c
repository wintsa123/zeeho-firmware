// 功能：功能未能确认；可见调用方 mbedtls_cipher_update。
// 名称：FUN_0002c230
// 地址：0x2c230
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c230(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) {
    uVar1 = *(undefined4 *)(*param_1 + 0x18);
  }
  return uVar1;
}
