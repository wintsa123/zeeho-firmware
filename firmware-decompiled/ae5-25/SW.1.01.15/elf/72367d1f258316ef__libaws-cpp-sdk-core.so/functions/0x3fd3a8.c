// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__future_base::_Result<void>*&>
// 地址：0x3fd3a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::__future_base::_Result<void>*,
   false>::_Head_base<std::__future_base::_Result<void>*&>(std::__future_base::_Result<void>*&) */

_Head_base<0u,std::__future_base::_Result<void>*,false> * __thiscall
std::_Head_base<0u,std::__future_base::_Result<void>*,false>::
_Head_base<std::__future_base::_Result<void>*&>
          (_Head_base<0u,std::__future_base::_Result<void>*,false> *this,_Result **param_1)

{
  _Result **pp_Var1;

  pp_Var1 = forward<std::__future_base::_Result<void>*&>((type *)param_1);
  *(_Result **)this = *pp_Var1;
  return this;
}
