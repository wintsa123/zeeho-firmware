// 功能：析构 __pbase_type_info 对象。
// 名称：~__pbase_type_info
// 地址：0x7ce9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::~__pbase_type_info() */

__pbase_type_info * __thiscall
__cxxabiv1::__pbase_type_info::~__pbase_type_info(__pbase_type_info *this)

{
  *(undefined ***)this = &PTR____pbase_type_info_000a2ea4;
  std::type_info::~type_info((type_info *)this);
  return this;
}
