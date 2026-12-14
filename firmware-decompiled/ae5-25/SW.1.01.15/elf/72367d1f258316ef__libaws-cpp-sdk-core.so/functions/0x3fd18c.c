// 功能：非 const 版本 _Any_data::_M_access<_Setter<void,void>>：返回可修改的 setter 引用。
// 名称：_M_access<std::__future_base::_State_baseV2::_Setter<void,void>>
// 地址：0x3fd18c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Setter<void, void>&
   std::_Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void, void> >() */

_Setter * __thiscall
std::_Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void,void>>(_Any_data *this)

{
  _Setter *p_Var1;

  p_Var1 = (_Setter *)_M_access(this);
  return p_Var1;
}
