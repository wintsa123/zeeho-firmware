// 功能：功能未能确认；可见对 lib_hid_device_connect、bd_addr_to_str 的调用。
// 名称：btAPI_HID_Connect
// 地址：0x52adc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HID_Connect(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_00159704 == 1) {
    iVar2 = lib_hid_device_connect();
    uVar1 = bd_addr_to_str(param_1);
    bw_debug(0,"%s,%s,ret:%x","btAPI_HID_Connect",uVar1,iVar2);
    uVar1 = 0x51;
    if (iVar2 == 0) {
      DAT_00159708 = *param_1;
      DAT_0015970c = *(undefined2 *)(param_1 + 1);
      hid_kbd_set_state(2);
      uVar1 = 0x50;
    }
  }
  else {
    uVar1 = 0x53;
  }
  return uVar1;
}
