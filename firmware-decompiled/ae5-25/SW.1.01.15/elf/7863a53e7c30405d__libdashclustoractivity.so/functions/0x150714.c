// 功能：功能未能确认；可见对 DisConnectSignal、QTimer::stop 的调用。
// 名称：CloseWidget
// 地址：0x150714
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::CloseWidget() */

void __thiscall BtPhone::CloseWidget(BtPhone *this)

{
  DisConnectSignal(this);
  if (*(int *)(*(int *)(this + 0xe8) + 8) < 0) {
    return;
  }
  QTimer::stop();
  return;
}
