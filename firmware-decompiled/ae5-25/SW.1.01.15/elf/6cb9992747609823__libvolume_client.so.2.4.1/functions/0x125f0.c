// 功能：通过过程链接表转发对 volume::VolumeManager::~VolumeManager 的调用。
// 名称：~VolumeManager
// 地址：0x125f0
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall volume::VolumeManager::~VolumeManager(VolumeManager *this)

{
  ~VolumeManager(this);
  return;
}
