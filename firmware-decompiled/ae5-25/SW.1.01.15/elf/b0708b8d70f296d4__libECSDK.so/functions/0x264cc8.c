// 功能：构造 underflow_error 对象。
// 名称：underflow_error
// 地址：0x264cc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::underflow_error::underflow_error(std::__cxx11::string const&) */

underflow_error * __thiscall
std::underflow_error::underflow_error(underflow_error *this,string *param_1)

{
  runtime_error::runtime_error((runtime_error *)this,param_1);
  *(undefined ***)this = &PTR__underflow_error_00328c68;
  return this;
}
