// 功能：通过过程链接表转发对 std::_Any_data::_M_access 的调用。
// 名称：_M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>
// 地址：0x2f8938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Setter ** __thiscall
std::_Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>(_Any_data *this)

{
  _Setter **pp_Var1;

  pp_Var1 = _M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>(this);
  return pp_Var1;
}
