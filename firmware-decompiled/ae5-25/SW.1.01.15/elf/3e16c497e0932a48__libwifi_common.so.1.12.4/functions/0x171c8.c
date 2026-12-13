// 功能：析构 WMSNotifyP2pDevice 对象。
// 名称：~WMSNotifyP2pDevice
// 地址：0x171c8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  ~WMSNotifyP2pDevice(this);
  operator_delete(this,0xb4);
  return this;
}
