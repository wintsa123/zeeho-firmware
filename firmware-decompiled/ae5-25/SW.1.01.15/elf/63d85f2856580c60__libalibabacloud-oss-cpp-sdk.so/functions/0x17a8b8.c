// 功能：构造 error_code 对象。
// 名称：error_code
// 地址：0x17a8b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::error_code::error_code(int, std::_V2::error_category const&) */

error_code * __thiscall
std::error_code::error_code(error_code *this,int param_1,error_category *param_2)

{
  *(int *)this = param_1;
  *(error_category **)(this + 4) = param_2;
  return this;
}
