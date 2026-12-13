// 功能：功能未能确认；可见对 QPaintDevice 的调用。
// 名称：FUN_41baa198
// 地址：0x41baa198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41baa198(QPaintDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41baa198_1_41bf2cd0;
  QPaintDevice::~QPaintDevice(param_1);
  return param_1;
}
