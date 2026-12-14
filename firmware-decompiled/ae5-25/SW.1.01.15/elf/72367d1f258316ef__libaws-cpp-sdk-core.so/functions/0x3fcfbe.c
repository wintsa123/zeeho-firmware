// 功能：tuple 赋值：把另一个 tuple 的结果指针与删除器复制/移动到当前 __uniq_ptr_impl 中。
// 名称：_M_assign<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3fcfbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Tuple_impl<0u, std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>::_M_assign<std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result_base*, std::__future_base::_Result_base::_Deleter>&&) */

void __thiscall
std::_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::
_M_assign<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
           *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  _Result_base **pp_Var2;
  undefined4 *puVar3;
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *this_00;
  _Tuple_impl *p_Var4;
  type *ptVar5;

  ptVar1 = (type *)_M_head(param_1);
  pp_Var2 = forward<std::__future_base::_Result_base*>(ptVar1);
  puVar3 = (undefined4 *)_M_head((_Tuple_impl *)this);
  *puVar3 = *pp_Var2;
  this_00 = (_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)
            _M_tail((_Tuple_impl *)this);
  p_Var4 = (_Tuple_impl *)_M_tail(param_1);
  ptVar5 = move<std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>&>(p_Var4);
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
  _M_assign<std::__future_base::_Result_base::_Deleter>(this_00,(_Tuple_impl *)ptVar5);
  return;
}
