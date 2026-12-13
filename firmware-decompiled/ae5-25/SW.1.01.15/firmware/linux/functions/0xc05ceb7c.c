// 功能：功能未能确认；可见对 usb_descriptor_fillbuf_part_0 的调用。
// 名称：usb_descriptor_fillbuf
// 地址：0xc05ceb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_descriptor_fillbuf(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    return 0xffffffea;
  }
  uVar1 = usb_descriptor_fillbuf_part_0();
  return uVar1;
}
