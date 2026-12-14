// 功能：Wi-Fi 设备页关闭：断开信号并在定时器有效时停止定时器。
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
