// 功能：功能未能确认；可见调用方 mbedtls_ssl_handshake_client_step。
// 名称：FUN_00023dbc
// 地址：0x23dbc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023dbc(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
