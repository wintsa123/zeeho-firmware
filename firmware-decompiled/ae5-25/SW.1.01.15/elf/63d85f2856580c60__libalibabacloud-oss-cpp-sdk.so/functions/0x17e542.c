// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x17e542
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl(std::_Tuple_impl<0u,
   std::__future_base::_Result_base*, std::__future_base::_Result_base::_Deleter>&&) */

_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *
__thiscall
std::_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::
_Tuple_impl(_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
            *this,_Tuple_impl *param_1)

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  _Result_base **pp_Var4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>&>(p_Var1);
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_Tuple_impl
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this,
             (_Tuple_impl *)ptVar2);
  ptVar3 = (type *)_M_head(param_1);
  pp_Var4 = forward<std::__future_base::_Result_base*>(ptVar3);
  _Head_base<0u,std::__future_base::_Result_base*,false>::
  _Head_base<std::__future_base::_Result_base*>
            ((_Head_base<0u,std::__future_base::_Result_base*,false> *)this,pp_Var4);
  return this;
}
