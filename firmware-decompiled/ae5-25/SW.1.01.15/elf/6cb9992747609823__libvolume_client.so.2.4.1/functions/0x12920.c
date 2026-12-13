// 功能：将调用转交给 startup，不传入参数。
// 名称：startup
// 地址：0x12920
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::startup() */

void __thiscall volume::VolumeManager::startup(VolumeManager *this)

{
  startup();
  return;
}
