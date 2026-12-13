// 功能：功能未能确认；可见调用方 mbedtls_ssl_flush_output。
// 名称：FUN_000264ec
// 地址：0x264ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000264ec(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0xd;
  }
  return uVar1;
}
