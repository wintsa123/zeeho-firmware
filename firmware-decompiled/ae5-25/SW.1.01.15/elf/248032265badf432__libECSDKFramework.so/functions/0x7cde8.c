// 功能：析构 __fundamental_type_info 对象。
// 名称：~__fundamental_type_info
// 地址：0x7cde8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__fundamental_type_info::~__fundamental_type_info() */

__fundamental_type_info * __thiscall
__cxxabiv1::__fundamental_type_info::~__fundamental_type_info(__fundamental_type_info *this)

{
  ~__fundamental_type_info(this);
  operator_delete(this,8);
  return this;
}
