// 功能：功能未能确认；USB 设备的分配路径（usb_alloc_urb），调用 __kmalloc、__memzero。
// 名称：usb_alloc_urb
// 地址：0xc05c1828
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * usb_alloc_urb(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__kmalloc((param_1 + 8) * 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    __memzero(puVar1,0x80);
    *puVar1 = 1;
    puVar1[8] = puVar1 + 7;
    puVar1[5] = puVar1 + 5;
    puVar1[6] = puVar1 + 5;
    puVar1[7] = puVar1 + 7;
  }
  return puVar1;
}
