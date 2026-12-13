// 功能：析构 __pointer_to_member_type_info 对象。
// 名称：~__pointer_to_member_type_info
// 地址：0x41c9cd54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info() */

__pointer_to_member_type_info * __thiscall
__cxxabiv1::__pointer_to_member_type_info::~__pointer_to_member_type_info
          (__pointer_to_member_type_info *this)

{
  ~__pointer_to_member_type_info(this);
  operator_delete(this,0x14);
  return this;
}
