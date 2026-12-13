// 功能：析构 Volume 对象。
// 名称：~Volume
// 地址：0x1fc8a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::Volume::~Volume() */

void __thiscall volume::Volume::~Volume(Volume *this)

{
  ~Volume(this + *(int *)(*(int *)this + -0xc));
  return;
}
