// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::TouchPoint 的调用。
// 名称：FUN_418744f2
// 地址：0x418744f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418744f2(int param_1,int param_2)

{
  FUN_41873a42();
  FUN_41873a42(param_1 + 8,param_2 + 8);
  QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)(param_1 + 0x10),(TouchPoint *)(param_2 + 0x10))
  ;
  return param_1;
}
