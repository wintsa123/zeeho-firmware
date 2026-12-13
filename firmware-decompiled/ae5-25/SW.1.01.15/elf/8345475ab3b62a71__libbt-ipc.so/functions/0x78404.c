// 功能：功能未能确认；可见对 btstack_hid_parse_descriptor_item 的调用。
// 名称：btstack_hid_id_valid
// 地址：0x78404
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 btstack_hid_id_valid(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int local_24;
  ushort local_20;
  char local_1e;
  char local_1d;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = 0;
  while (((btstack_hid_parse_descriptor_item(&local_24,param_3,param_2), local_1e != '\x01' ||
          (local_1d != '\b')) || (iVar1 = local_24, local_24 != param_1))) {
    param_3 = param_3 + (uint)local_20;
    param_2 = param_2 - local_20 & 0xffff;
    if (param_2 == 0) {
      if (iVar1 == 0) {
        return 0;
      }
      return 2;
    }
  }
  return 1;
}
