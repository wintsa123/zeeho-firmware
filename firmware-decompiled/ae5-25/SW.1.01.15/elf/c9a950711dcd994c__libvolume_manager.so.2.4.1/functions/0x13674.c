// 功能：SPVolumeImpl：读取 Label。
// 名称：getLabel
// 地址：0x13674
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getLabel() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getLabel(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 8);
}
