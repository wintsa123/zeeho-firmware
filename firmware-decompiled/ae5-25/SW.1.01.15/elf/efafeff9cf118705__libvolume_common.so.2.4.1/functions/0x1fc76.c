// 功能：析构 Volume 对象。
// 名称：~Volume
// 地址：0x1fc76
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::~Volume() */

Volume * __thiscall volume::Volume::~Volume(Volume *this)

{
  ~Volume(this);
  operator_delete(this,0x40);
  return this;
}
