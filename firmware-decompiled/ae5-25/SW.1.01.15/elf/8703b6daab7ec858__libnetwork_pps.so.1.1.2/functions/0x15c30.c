// 功能：析构 WifiP2pDevice 对象。
// 名称：~WifiP2pDevice
// 地址：0x15c30
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::WifiP2pDevice::~WifiP2pDevice() */

WifiP2pDevice * __thiscall network::WifiP2pDevice::~WifiP2pDevice(WifiP2pDevice *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
