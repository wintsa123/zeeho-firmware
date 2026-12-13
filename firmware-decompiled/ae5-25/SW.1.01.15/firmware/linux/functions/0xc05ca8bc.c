// 功能：功能未能确认；可见对 __usb_detect_quirks 的调用。
// 名称：usb_detect_interface_quirks
// 地址：0xc05ca8bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_detect_interface_quirks(int param_1)

{
  uint uVar1;

  uVar1 = __usb_detect_quirks(param_1,&DAT_c06f1a6c);
  if (uVar1 != 0) {
    *(uint *)(param_1 + 0x270) = uVar1 | *(uint *)(param_1 + 0x270);
  }
  return;
}
