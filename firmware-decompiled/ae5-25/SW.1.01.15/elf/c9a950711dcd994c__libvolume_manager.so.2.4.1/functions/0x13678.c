// 功能：SPVolumeImpl：读取 格式。
// 名称：getFormat
// 地址：0x13678
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getFormat() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getFormat(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0xc);
}
