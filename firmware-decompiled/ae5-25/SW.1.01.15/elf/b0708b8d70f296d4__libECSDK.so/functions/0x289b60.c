// 功能：构造 logic_error 对象。
// 名称：logic_error
// 地址：0x289b60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::logic_error::logic_error(std::logic_error const&) */

logic_error * __thiscall std::logic_error::logic_error(logic_error *this,logic_error *param_1)

{
  *(undefined ***)this = &PTR__logic_error_00328bdc;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
