// 功能：功能未能确认。
// 名称：usb_interface_id
// 地址：0xc05cec10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_interface_id(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_1 + 0x30);
  uVar2 = (uint)bVar1;
  if (uVar2 < 0x10) {
    *(undefined4 *)(param_1 + uVar2 * 4 + 0x34) = param_2;
    *(byte *)(param_1 + 0x30) = bVar1 + 1;
    return uVar2;
  }
  return 0xffffffed;
}
