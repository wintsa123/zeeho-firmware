// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x264c54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::runtime_error::runtime_error(std::__cxx11::string const&) */

runtime_error * __thiscall std::runtime_error::runtime_error(runtime_error *this,string *param_1)

{
  *(undefined ***)this = &PTR__runtime_error_00328c40;
  __cow_string::__cow_string((__cow_string *)(this + 4),param_1);
  return this;
}
