// 功能：功能未能确认；可见对 lib_serial_port_can_send 的调用。
// 名称：spp_can_send
// 地址：0x4dba8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool spp_can_send(void)

{
  int iVar1;

  if (DAT_00135258 == 3) {
    iVar1 = lib_serial_port_can_send(DAT_00135264);
    return iVar1 != 0;
  }
  return false;
}
