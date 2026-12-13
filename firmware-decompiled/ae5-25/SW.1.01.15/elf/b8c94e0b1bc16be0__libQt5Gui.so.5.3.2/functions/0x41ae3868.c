// 功能：功能未能确认；可见对 TouchPoint 的调用。
// 名称：FUN_41ae3868
// 地址：0x41ae3868
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae3868(int param_1)

{
  QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)(param_1 + 0x10));
  FUN_41ad7864(param_1 + 8);
  FUN_41ad7864(param_1);
  return param_1;
}
