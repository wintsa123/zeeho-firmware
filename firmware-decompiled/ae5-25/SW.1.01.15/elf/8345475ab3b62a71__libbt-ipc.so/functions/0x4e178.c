// 功能：将调用转交给 lib_serial_port_send_data。
// 名称：iap_send_bytes
// 地址：0x4e178
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void iap_send_bytes(undefined4 param_1,undefined4 param_2)

{
  lib_serial_port_send_data(DAT_001372c4,param_1,param_2);
  return;
}
