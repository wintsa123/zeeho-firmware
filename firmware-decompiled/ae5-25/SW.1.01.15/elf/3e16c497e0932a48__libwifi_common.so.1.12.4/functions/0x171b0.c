// 功能：析构 WMSNotifyP2pDevice 对象。
// 名称：~WMSNotifyP2pDevice
// 地址：0x171b0
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017130) */
/* WARNING: Removing unreachable block (ram,0x00017136) */
/* network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  *(undefined4 *)this = 0x2980c;
  *(undefined4 *)(this + 0xac) = 0x2983c;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceNotify::~WMServiceNotify((WMServiceNotify *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xac));
  return this;
}
