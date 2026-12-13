// 功能：SPVolumeImpl：读取 DevicePath。
// 名称：getDevicePath
// 地址：0x13688
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getDevicePath() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getDevicePath(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x1c);
}
