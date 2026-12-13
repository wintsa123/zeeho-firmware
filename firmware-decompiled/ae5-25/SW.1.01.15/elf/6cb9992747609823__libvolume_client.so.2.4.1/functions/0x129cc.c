// 功能：VolumeManager：读取 ServerVersion。
// 名称：getServerVersion
// 地址：0x129cc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::getServerVersion() */

VolumeManager * __thiscall volume::VolumeManager::getServerVersion(VolumeManager *this)

{
  (**(code **)(*DAT_00024114 + 0x2c))();
  return this;
}
