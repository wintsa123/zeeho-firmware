// 功能：QWindowSystemInterface：处理 EnterLeaveEvent。
// 名称：handleEnterLeaveEvent
// 地址：0x41ad9a74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleEnterLeaveEvent(QWindow*, QWindow*, QPointF const&, QPointF const&)
    */

void QWindowSystemInterface::handleEnterLeaveEvent
               (QWindow *param_1,QWindow *param_2,QPointF *param_3,QPointF *param_4)

{
  char cVar1;

  cVar1 = QWindowSystemInterfacePrivate::synchronousWindowsSystemEvents;
  if (QWindowSystemInterfacePrivate::synchronousWindowsSystemEvents != '\0') {
    setSynchronousWindowsSystemEvents(false);
  }
  handleLeaveEvent(param_2);
  handleEnterEvent(param_1,param_3,param_4);
  if (cVar1 == '\0') {
    return;
  }
  flushWindowSystemEvents();
  setSynchronousWindowsSystemEvents(true);
  return;
}
