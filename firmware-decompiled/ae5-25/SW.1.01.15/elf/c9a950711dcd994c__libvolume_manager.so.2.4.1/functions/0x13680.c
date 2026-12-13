// 功能：SPVolumeImpl：读取 AccessPath。
// 名称：getAccessPath
// 地址：0x13680
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getAccessPath() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getAccessPath(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x14);
}
