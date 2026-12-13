// 功能：功能未能确认；可见对 DisConnectSignal、QTimer::stop 的调用。
// 名称：CloseWidget
// 地址：0x166c58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::CloseWidget() */

void __thiscall BtFindDevice::CloseWidget(BtFindDevice *this)

{
  DisConnectSignal(this);
  if (-1 < *(int *)(*(int *)(this + 0xd4) + 8)) {
    QTimer::stop();
  }
  if (-1 < *(int *)(*(int *)(this + 0xd8) + 8)) {
    QTimer::stop();
  }
  if (*(int *)(*(int *)(this + 0xdc) + 8) < 0) {
    return;
  }
  QTimer::stop();
  return;
}
