// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x17e588
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&&) */

_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> * __thiscall
std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_Tuple_impl
          (_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  _Deleter *p_Var2;

  ptVar1 = (type *)_M_head(param_1);
  p_Var2 = forward<std::__future_base::_Result_base::_Deleter>(ptVar1);
  _Head_base<1u,std::__future_base::_Result_base::_Deleter,true>::
  _Head_base<std::__future_base::_Result_base::_Deleter>
            ((_Head_base<1u,std::__future_base::_Result_base::_Deleter,true> *)this,p_Var2);
  return this;
}
