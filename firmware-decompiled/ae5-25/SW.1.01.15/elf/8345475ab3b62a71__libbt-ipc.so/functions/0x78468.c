// 功能：功能未能确认；可见对 btstack_hid_parse_descriptor_item 的调用。
// 名称：btstack_hid_report_id_declared
// 地址：0x78468
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btstack_hid_report_id_declared(uint param_1,int param_2)

{
  undefined1 auStack_1c [4];
  ushort local_18;
  char local_16;
  char local_15;

  if (param_1 == 0) {
    return 0;
  }
  while( true ) {
    btstack_hid_parse_descriptor_item(auStack_1c,param_2,param_1);
    if ((local_16 == '\x01') && (local_15 == '\b')) break;
    param_2 = param_2 + (uint)local_18;
    param_1 = param_1 - local_18 & 0xffff;
    if (param_1 == 0) {
      return 0;
    }
  }
  return 1;
}
