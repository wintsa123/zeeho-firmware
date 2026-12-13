// 功能：功能未能确认；可见对 QWidget::hide、DisConnectSignal 的调用。
// 名称：CloseWidget
// 地址：0x14f7fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::CloseWidget() */

void __thiscall Connection::CloseWidget(Connection *this)

{
  if (*(int *)(this + 0x58) == 0) {
    return;
  }
  QWidget::hide();
  DisConnectSignal(this);
  return;
}
