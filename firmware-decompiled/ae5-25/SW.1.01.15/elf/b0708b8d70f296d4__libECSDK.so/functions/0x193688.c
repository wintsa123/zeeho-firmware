// 功能：构造 StatisticsManager 对象。
// 名称：StatisticsManager
// 地址：0x193688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::StatisticsManager() */

void __thiscall CarbitECSDK::StatisticsManager::StatisticsManager(StatisticsManager *this)

{
  *(undefined4 *)(this + 0x24) = 1;
  *(StatisticsManager **)(this + 0xc) = this + 4;
  *(StatisticsManager **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}
