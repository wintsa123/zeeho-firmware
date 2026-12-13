// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x14472c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::~WifiManager() */

WifiManager * __thiscall CarbitECSDK::WifiManager::~WifiManager(WifiManager *this)

{
  if (*(WifiManager **)(this + 0xc) != this + 0x14) {
    operator_delete(*(WifiManager **)(this + 0xc));
  }
  return this;
}
