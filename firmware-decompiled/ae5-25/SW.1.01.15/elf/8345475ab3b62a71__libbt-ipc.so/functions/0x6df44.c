// 功能：功能未能确认；可见对 rfcomm_send 的调用。
// 名称：lib_serial_port_send_data
// 地址：0x6df44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_serial_port_send_data(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x77;
  }
  uVar1 = rfcomm_send();
  return uVar1;
}
