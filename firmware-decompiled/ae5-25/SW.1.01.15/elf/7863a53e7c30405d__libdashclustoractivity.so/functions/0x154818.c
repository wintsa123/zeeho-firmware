// 功能：功能未能确认；可见对 DisConnectSignal、QTimer::stop 的调用。
// 名称：CloseWidget
// 地址：0x154818
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::CloseWidget() */

void __thiscall WifiDevice::CloseWidget(WifiDevice *this)

{
  DisConnectSignal(this);
  if (*(int *)(*(int *)(this + 0x16c) + 8) < 0) {
    return;
  }
  QTimer::stop();
  return;
}
