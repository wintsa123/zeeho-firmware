// 功能：通过过程链接表转发对 spnetwork::SPWifiEventListenerImpl::registP2pEventListener 的调用。
// 名称：registP2pEventListener
// 地址：0x15d98
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
spnetwork::SPWifiEventListenerImpl::registP2pEventListener
          (SPWifiEventListenerImpl *this,SPWifiP2pEventListener *param_1)

{
  registP2pEventListener(this,param_1);
  return;
}
