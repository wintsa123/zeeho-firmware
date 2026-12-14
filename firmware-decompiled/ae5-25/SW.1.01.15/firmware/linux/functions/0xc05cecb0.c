// 功能：为 gadget 设备分配下一个字符串 ID，范围 1..0xfe，超限返回 -EBUSY。
// 名称：usb_string_id
// 地址：0xc05cecb0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_string_id(int param_1)

{
  uint uVar1;
  byte bVar2;

  if (*(byte *)(param_1 + 0x4c) < 0xfe) {
    bVar2 = *(byte *)(param_1 + 0x4c) + 1;
    uVar1 = (uint)bVar2;
    *(byte *)(param_1 + 0x4c) = bVar2;
  }
  else {
    uVar1 = 0xffffffed;
  }
  return uVar1;
}
