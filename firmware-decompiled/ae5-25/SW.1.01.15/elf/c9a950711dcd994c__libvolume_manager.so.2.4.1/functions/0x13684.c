// 功能：SPVolumeImpl：读取 名称。
// 名称：getName
// 地址：0x13684
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getName() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getName(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x18);
}
