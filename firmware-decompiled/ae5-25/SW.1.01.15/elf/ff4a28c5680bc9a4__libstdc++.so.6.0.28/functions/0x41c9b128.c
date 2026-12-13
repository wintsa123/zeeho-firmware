// 功能：析构 bad_alloc 对象。
// 名称：~bad_alloc
// 地址：0x41c9b128
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this = &PTR__bad_alloc_41d631f8;
  exception::~exception((exception *)this);
  return this;
}
