// 功能：析构 ios_base 对象。
// 名称：~ios_base
// 地址：0x41cba610
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::~ios_base() */

ios_base * __thiscall std::ios_base::~ios_base(ios_base *this)

{
  ~ios_base(this);
  operator_delete(this);
  return this;
}
