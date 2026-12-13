// 功能：析构 VolumeManagerNotifierWapper 对象。
// 名称：~VolumeManagerNotifierWapper
// 地址：0x1f12a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper() */

void __thiscall
volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper(VolumeManagerNotifierWapper *this)

{
  ~VolumeManagerNotifierWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
