// 功能：析构 bad_weak_ptr 对象。
// 名称：~bad_weak_ptr
// 地址：0x41cbab04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_weak_ptr::~bad_weak_ptr() */

bad_weak_ptr * __thiscall std::bad_weak_ptr::~bad_weak_ptr(bad_weak_ptr *this)

{
  *(undefined ***)this = &PTR__bad_weak_ptr_41d644cc;
  exception::~exception((exception *)this);
  return this;
}
