// 功能：VolumeManager：读取 音量。
// 名称：getVolume
// 地址：0x1297c
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::getVolume(unsigned int) */

uint volume::VolumeManager::getVolume(uint param_1)

{
  (**(code **)(*DAT_00024114 + 0x24))();
  return param_1;
}
