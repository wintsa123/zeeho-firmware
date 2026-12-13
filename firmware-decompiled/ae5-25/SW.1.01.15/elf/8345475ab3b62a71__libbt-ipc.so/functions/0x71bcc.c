// 功能：功能未能确认；可见对 hci_add_event_handler、att_dispatch_register_server 的调用。
// 名称：lib_le_server_init
// 地址：0x71bcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_le_server_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00174af4 = 0x70955;
  DAT_00174af8 = param_2;
  hci_add_event_handler(&DAT_00174af0);
  att_dispatch_register_server(&DAT_000719c1);
  DAT_00174b04 = param_1;
  DAT_00174afc = param_3;
  DAT_00174b00 = param_4;
  return;
}
