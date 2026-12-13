// 功能：析构 __pbase_type_info 对象。
// 名称：~__pbase_type_info
// 地址：0x7cebc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::~__pbase_type_info() */

__pbase_type_info * __thiscall
__cxxabiv1::__pbase_type_info::~__pbase_type_info(__pbase_type_info *this)

{
  ~__pbase_type_info(this);
  operator_delete(this,0x10);
  return this;
}
