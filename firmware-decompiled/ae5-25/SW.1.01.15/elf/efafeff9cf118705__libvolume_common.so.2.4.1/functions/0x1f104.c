// 功能：析构 VolumeManagerNotifierWapper 对象。
// 名称：~VolumeManagerNotifierWapper
// 地址：0x1f104
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper() */

VolumeManagerNotifierWapper * __thiscall
volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper(VolumeManagerNotifierWapper *this)

{
  ~VolumeManagerNotifierWapper(this);
  operator_delete(this,0x28);
  return this;
}
