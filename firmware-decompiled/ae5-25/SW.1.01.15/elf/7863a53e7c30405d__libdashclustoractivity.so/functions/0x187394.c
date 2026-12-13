// 功能：析构 splab 对象。
// 名称：~splab
// 地址：0x187394
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::~splab() */

splab * __thiscall splab::~splab(splab *this)

{
  ~splab(this);
  operator_delete(this,0x34);
  return this;
}
