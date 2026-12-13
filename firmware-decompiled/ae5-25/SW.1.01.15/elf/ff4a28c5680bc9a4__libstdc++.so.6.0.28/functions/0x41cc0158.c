// 功能：析构 __iosfail_type_info 对象。
// 名称：~__iosfail_type_info
// 地址：0x41cc0158
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__iosfail_type_info::~__iosfail_type_info() */

__iosfail_type_info * __thiscall
std::__iosfail_type_info::~__iosfail_type_info(__iosfail_type_info *this)

{
  ~__iosfail_type_info(this);
  operator_delete(this);
  return this;
}
