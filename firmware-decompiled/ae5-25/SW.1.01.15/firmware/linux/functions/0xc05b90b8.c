// 功能：通过 HCD 为 USB 传输分配一致性 DMA 内存。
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
