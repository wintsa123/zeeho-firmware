// 功能：SPVolumeImpl：读取 MountPath。
// 名称：getMountPath
// 地址：0x1368c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getMountPath() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getMountPath(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x20);
}
