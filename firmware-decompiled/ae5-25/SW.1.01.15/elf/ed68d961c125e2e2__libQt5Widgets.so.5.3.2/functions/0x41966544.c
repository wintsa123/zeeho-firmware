// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTouchEvent::TouchPoint::TouchPoint，包含循环遍历，读写参数对象字段。
// 名称：FUN_41966544
// 地址：0x41966544
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41966544(TouchPoint *param_1,TouchPoint *param_2,TouchPoint *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    QTouchEvent::TouchPoint::TouchPoint(param_1,param_3);
    param_3 = param_3 + 4;
  }
  return;
}
