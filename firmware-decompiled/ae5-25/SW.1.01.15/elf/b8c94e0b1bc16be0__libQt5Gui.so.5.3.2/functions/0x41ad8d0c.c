// 功能：QWindowSystemInterface：处理 WheelEvent。
// 名称：handleWheelEvent
// 地址：0x41ad8d0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWheelEvent(QWindow*, QPointF const&, QPointF const&, QPoint,
   QPoint, QFlags<Qt::KeyboardModifier>, Qt::ScrollPhase) */

void QWindowSystemInterface::handleWheelEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleWheelEvent(param_1,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
