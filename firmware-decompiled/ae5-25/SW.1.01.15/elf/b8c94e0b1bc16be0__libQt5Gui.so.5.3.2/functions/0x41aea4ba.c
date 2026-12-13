// 功能：功能未能确认；可见调用方 QTouchEvent::TouchPoint::pos。
// 名称：FUN_41aea4ba
// 地址：0x41aea4ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41aea4ba(float *param_1)

{
  return CONCAT44(param_1[1] + param_1[3] * 0.5,*param_1 + param_1[2] * 0.5);
}
