// 功能：构造 WifiManager 对象。
// 名称：WifiManager
// 地址：0x1446fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::WifiManager() */

void __thiscall CarbitECSDK::WifiManager::WifiManager(WifiManager *this)

{
  this[0x14] = (WifiManager)0x0;
  *(WifiManager **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  DataMemoryBarrier(0x1b);
  this[8] = (WifiManager)0x0;
  DataMemoryBarrier(0x1b);
  this[0x24] = (WifiManager)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}
