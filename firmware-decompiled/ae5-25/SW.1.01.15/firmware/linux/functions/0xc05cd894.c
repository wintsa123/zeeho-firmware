// 功能：功能未能确认；USB 设备的复位路径（usb_stor_pre_reset），调用 mutex_lock。
// 名称：usb_stor_pre_reset
// 地址：0xc05cd894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_pre_reset(int param_1)

{
  mutex_lock(*(undefined4 *)(param_1 + 0x6c));
  return 0;
}
