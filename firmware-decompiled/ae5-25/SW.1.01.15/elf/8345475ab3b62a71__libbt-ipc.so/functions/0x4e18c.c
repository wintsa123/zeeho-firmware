// 功能：功能未能确认；可见对 lib_serial_port_can_send 的调用。
// 名称：iap_can_send
// 地址：0x4e18c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool iap_can_send(void)

{
  int iVar1;

  if (DAT_001372b8 == 3) {
    iVar1 = lib_serial_port_can_send(DAT_001372c4);
    return iVar1 != 0;
  }
  return false;
}
