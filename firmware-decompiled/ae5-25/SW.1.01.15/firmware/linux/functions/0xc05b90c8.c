// 功能：功能未能确认；USB 设备的释放路径（usb_free_coherent），调用 hcd_buffer_free。
// 名称：usb_free_coherent
// 地址：0xc05b90c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_free_coherent(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0 || *(int *)(param_1 + 0x34) == 0) {
    return;
  }
  hcd_buffer_free();
  return;
}
