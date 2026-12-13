// 功能：构造 DeviceManager 对象。
// 名称：DeviceManager
// 地址：0x117f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::DeviceManager() */

DeviceManager * __thiscall CarbitECSDK::DeviceManager::DeviceManager(DeviceManager *this)

{
  *(undefined4 *)(this + 4) = 7;
  *this = (DeviceManager)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (DeviceManager)0x0;
  this[0xd] = (DeviceManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x28));
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(DeviceManager **)(this + 0x94) = this + 0x8c;
  *(DeviceManager **)(this + 0x98) = this + 0x8c;
  return this;
}
