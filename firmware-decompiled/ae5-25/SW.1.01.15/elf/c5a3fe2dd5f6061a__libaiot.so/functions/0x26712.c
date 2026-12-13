// 功能：功能未能确认；可见调用方 mbedtls_ssl_recv_flight_completed。
// 名称：FUN_00026712
// 地址：0x26712
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00026712(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_000266b8();
    uVar2 = 0;
    do {
      uVar1 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      FUN_000266da(*(undefined4 *)(param_1 + 0x30),uVar1);
    } while (uVar2 != 4);
  }
  return;
}
