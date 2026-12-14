// 功能：关闭通过 rtc_class_open 打开的 RTC 设备：调用 module_put 释放模块引用并 put_device 释放设备引用。
// 名称：rtc_class_close
// 地址：0xc05e9bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_class_close(int param_1)

{
  module_put(*(undefined4 *)(param_1 + 0x138));
  put_device(param_1);
  return;
}
