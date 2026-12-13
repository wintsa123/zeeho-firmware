// 功能：VolumeManager：设置 ConfigFile。
// 名称：setConfigFile
// 地址：0x129b8
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::setConfigFile(char const*) */

void __thiscall volume::VolumeManager::setConfigFile(VolumeManager *this,char *param_1)

{
  setConfigFile((char *)(this + *(int *)(*(int *)this + -0x24)));
  return;
}
