// 功能：析构 VolumeMbr 对象。
// 名称：~VolumeMbr
// 地址：0x1f74e
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeMbr::~VolumeMbr() */

VolumeMbr * __thiscall volume::VolumeMbr::~VolumeMbr(VolumeMbr *this)

{
  ~VolumeMbr(this);
  operator_delete(this,0x24);
  return this;
}
