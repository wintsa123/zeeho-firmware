// 功能：WifiControlPrivate：处理 WifiStaEvent 事件。
// 名称：onWifiStaEvent
// 地址：0x56578
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::onWifiStaEvent(network::WifiStaEventDetail const&) */

void __thiscall
WifiControlPrivate::onWifiStaEvent(WifiControlPrivate *this,WifiStaEventDetail *param_1)

{
  onWifiStaEvent(this + -0x10,param_1);
  return;
}
