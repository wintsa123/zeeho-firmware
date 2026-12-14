// 功能：Wi-Fi 连接页关闭：断开信号、停止多个定时器，若当前 Wi-Fi 状态不为 7 则调用 setStaState(false) 关闭 Wi-Fi。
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
