// 功能：__cow_string：执行赋值操作。
// 名称：operator=
// 地址：0x41cb7b40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cow_string::TEMPNAMEPLACEHOLDERVALUE(std::__cow_string&&) */

__cow_string * __thiscall std::__cow_string::operator=(__cow_string *this,__cow_string *param_1)

{
  std::string::swap((string *)this,(string *)param_1);
  return this;
}
