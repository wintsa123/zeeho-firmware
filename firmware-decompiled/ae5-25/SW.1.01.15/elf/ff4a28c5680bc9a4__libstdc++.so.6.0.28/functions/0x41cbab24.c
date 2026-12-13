// 功能：析构 bad_weak_ptr 对象。
// 名称：~bad_weak_ptr
// 地址：0x41cbab24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_weak_ptr::~bad_weak_ptr() */

bad_weak_ptr * __thiscall std::bad_weak_ptr::~bad_weak_ptr(bad_weak_ptr *this)

{
  ~bad_weak_ptr(this);
  operator_delete(this);
  return this;
}
