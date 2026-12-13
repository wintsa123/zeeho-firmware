// 功能：WifiControlPrivate：处理 WifiP2pEvent 事件。
// 名称：onWifiP2pEvent
// 地址：0x52fd4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::onWifiP2pEvent(network::WifiP2pEventDetail const&) */

void __thiscall
WifiControlPrivate::onWifiP2pEvent(WifiControlPrivate *this,WifiP2pEventDetail *param_1)

{
  onWifiP2pEvent(this + -0x14,param_1);
  return;
}
