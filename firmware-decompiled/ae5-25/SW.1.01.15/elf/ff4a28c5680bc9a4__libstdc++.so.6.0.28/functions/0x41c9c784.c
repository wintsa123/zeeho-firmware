// 功能：析构 __fundamental_type_info 对象。
// 名称：~__fundamental_type_info
// 地址：0x41c9c784
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__fundamental_type_info::~__fundamental_type_info() */

__fundamental_type_info * __thiscall
__cxxabiv1::__fundamental_type_info::~__fundamental_type_info(__fundamental_type_info *this)

{
  *(undefined ***)this = &PTR____fundamental_type_info_41d637ec;
  std::type_info::~type_info((type_info *)this);
  return this;
}
