// 功能：析构 bad_cast 对象。
// 名称：~bad_cast
// 地址：0x41c9b1e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  *(undefined ***)this = &PTR__bad_cast_41d63258;
  exception::~exception((exception *)this);
  return this;
}
