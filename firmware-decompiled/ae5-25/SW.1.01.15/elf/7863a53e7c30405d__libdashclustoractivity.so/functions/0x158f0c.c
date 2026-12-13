// 功能：功能未能确认；可见对 DisConnectSignal、QTimer::stop 的调用。
// 名称：CloseWidget
// 地址：0x158f0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::CloseWidget() */

void __thiscall WifiConnect::CloseWidget(WifiConnect *this)

{
  int iVar1;

  DisConnectSignal(this);
  if (-1 < *(int *)(*(int *)(this + 0x108) + 8)) {
    QTimer::stop();
  }
  QTimer::stop();
  QTimer::stop();
  QTimer::stop();
  QTimer::stop();
  iVar1 = WifiControl::getCurrentWifiState();
  if (iVar1 == 7) {
    return;
  }
  WifiControl::setStaState(SUB41(*(undefined4 *)(this + 0xbc),0));
  return;
}
