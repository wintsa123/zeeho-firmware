// 功能：功能未能确认；实时时钟的关闭路径（rtc_class_close），调用 module_put、put_device。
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
