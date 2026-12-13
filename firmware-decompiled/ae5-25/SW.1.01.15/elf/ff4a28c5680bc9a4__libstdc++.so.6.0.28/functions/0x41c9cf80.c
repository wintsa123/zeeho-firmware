// 功能：析构 type_info 对象。
// 名称：~type_info
// 地址：0x41c9cf80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::type_info::~type_info() */

type_info * __thiscall std::type_info::~type_info(type_info *this)

{
  ~type_info(this);
  operator_delete(this,8);
  return this;
}
