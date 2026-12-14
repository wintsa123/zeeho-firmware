// 功能：为设备分配 OTG 描述符空间：无 OTG 能力分配 3 字节，有 OTG 能力且大小 >=0x200 分配 5 字节，否则 3 字节。
// 名称：usb_otg_descriptor_alloc
// 地址：0xc05cea28
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_otg_descriptor_alloc(int param_1)

{
  undefined4 uVar1;

  if (*(ushort **)(param_1 + 0x17c) == (ushort *)0x0) {
    __kmalloc(3,0x24080c0);
    return;
  }
  if (**(ushort **)(param_1 + 0x17c) < 0x200) {
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  __kmalloc(uVar1,0x24080c0);
  return;
}
