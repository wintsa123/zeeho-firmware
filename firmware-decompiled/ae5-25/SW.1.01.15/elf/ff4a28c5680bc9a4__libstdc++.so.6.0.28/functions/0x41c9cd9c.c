// 功能：析构 __pointer_type_info 对象。
// 名称：~__pointer_type_info
// 地址：0x41c9cd9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pointer_type_info::~__pointer_type_info() */

__pointer_type_info * __thiscall
__cxxabiv1::__pointer_type_info::~__pointer_type_info(__pointer_type_info *this)

{
  *(undefined ***)this = &PTR____pointer_type_info_41d638b0;
  __pbase_type_info::~__pbase_type_info((__pbase_type_info *)this);
  return this;
}
