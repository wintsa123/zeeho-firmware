// 功能：QWindowSystemInterface：处理 TouchEvent。
// 名称：handleTouchEvent
// 地址：0x41ad96c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTouchEvent(QWindow*, QTouchDevice*,
   QList<QWindowSystemInterface::TouchPoint> const&, QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTouchEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleTouchEvent(param_1,uVar1,param_2,param_3,param_4);
  return;
}
