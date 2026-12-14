// 功能：释放设备的 BOS 描述符缓存：释放内部描述符缓冲与容器结构并清空 dev->bos。
// 名称：usb_release_bos_descriptor
// 地址：0xc05c59f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_release_bos_descriptor(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x1bc) == (undefined4 *)0x0) {
    return;
  }
  kfree(**(undefined4 **)(param_1 + 0x1bc));
  kfree(*(undefined4 *)(param_1 + 0x1bc));
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  return;
}
