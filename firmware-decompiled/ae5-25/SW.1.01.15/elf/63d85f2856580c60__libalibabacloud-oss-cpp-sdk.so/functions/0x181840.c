// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：_M_assign<std::__future_base::_Result_base::_Deleter>
// 地址：0x181840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>::_M_assign<std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&&) */

void __thiscall
std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
_M_assign<std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *this,_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)_M_head(param_1);
  forward<std::__future_base::_Result_base::_Deleter>(ptVar1);
  _M_head((_Tuple_impl *)this);
  return;
}
