// 功能：构造 _State_base 对象。
// 名称：_State_base
// 地址：0x22e22e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State_base::_State_base(std::__detail::_Opcode) */

_State_base * __thiscall
std::__detail::_State_base::_State_base(_State_base *this,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = 0xffffffff;
  return this;
}
