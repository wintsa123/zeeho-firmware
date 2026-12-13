// 功能：功能未能确认；USB 设备的分配路径（usb_alloc_coherent），调用 hcd_buffer_alloc。
// 名称：usb_alloc_coherent
// 地址：0xc05b90b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_alloc_coherent(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x34) == 0)) {
    return 0;
  }
  uVar1 = hcd_buffer_alloc();
  return uVar1;
}
