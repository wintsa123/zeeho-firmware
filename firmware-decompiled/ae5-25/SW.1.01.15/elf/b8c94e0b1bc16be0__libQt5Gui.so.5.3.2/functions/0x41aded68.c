// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::TouchPoint 的调用。
// 名称：FUN_41aded68
// 地址：0x41aded68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aded68(TouchPoint *param_1,TouchPoint *param_2,TouchPoint *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    QTouchEvent::TouchPoint::TouchPoint(param_1,param_3);
    param_3 = param_3 + 4;
  }
  return;
}
