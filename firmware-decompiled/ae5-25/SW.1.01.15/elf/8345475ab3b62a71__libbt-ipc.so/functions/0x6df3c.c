// 功能：功能未能确认；可见对 rfcomm_can_send_packet_now 的调用。
// 名称：lib_serial_port_can_send
// 地址：0x6df3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_can_send(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  rfcomm_can_send_packet_now();
  return;
}
