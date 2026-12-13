// 功能：返回表达式 *(int *)(this + 8) == 0 的值。
// 名称：_M_empty
// 地址：0x17aabc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_M_empty() const */

bool __thiscall std::_Function_base::_M_empty(_Function_base *this)

{
  return *(int *)(this + 8) == 0;
}
