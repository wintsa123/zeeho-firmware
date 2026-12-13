// 功能：通过过程链接表转发对 volume::IVolumeManager::~IVolumeManager 的调用。
// 名称：~IVolumeManager
// 地址：0x1c2f8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall volume::IVolumeManager::~IVolumeManager(IVolumeManager *this)

{
  ~IVolumeManager(this);
  return;
}
