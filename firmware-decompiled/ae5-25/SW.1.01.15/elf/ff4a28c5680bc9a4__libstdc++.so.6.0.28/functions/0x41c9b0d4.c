// 功能：析构 __array_type_info 对象。
// 名称：~__array_type_info
// 地址：0x41c9b0d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__array_type_info::~__array_type_info() */

__array_type_info * __thiscall
__cxxabiv1::__array_type_info::~__array_type_info(__array_type_info *this)

{
  *(undefined ***)this = &PTR____array_type_info_41d631cc;
  std::type_info::~type_info((type_info *)this);
  return this;
}
