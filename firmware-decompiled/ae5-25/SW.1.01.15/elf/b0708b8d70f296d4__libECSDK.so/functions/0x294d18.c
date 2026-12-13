// 功能：析构 bad_alloc 对象。
// 名称：~bad_alloc
// 地址：0x294d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  ~bad_alloc(this);
  operator_delete(this,4);
  return this;
}
