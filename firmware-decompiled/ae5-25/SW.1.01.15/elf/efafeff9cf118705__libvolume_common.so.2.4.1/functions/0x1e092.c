// 功能：析构 BpVolumeManager 对象。
// 名称：~BpVolumeManager
// 地址：0x1e092
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::~BpVolumeManager() */

BpVolumeManager * __thiscall volume::BpVolumeManager::~BpVolumeManager(BpVolumeManager *this)

{
  ~BpVolumeManager(this);
  operator_delete(this,0x1c);
  return this;
}
