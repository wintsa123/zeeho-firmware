// 功能：SPVolumeImpl：读取 Version。
// 名称：getVersion
// 地址：0x1367c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getVersion() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getVersion(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x10);
}
