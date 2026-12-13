// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::__future_base::_Result_base::_Deleter>
// 地址：0x181866
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl<std::__future_base::_Result_base::_Deleter>(std::__future_base::_Result_base::_Deleter&&)
    */

_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> * __thiscall
std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
_Tuple_impl<std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *this,_Deleter *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = forward<std::__future_base::_Result_base::_Deleter>((type *)param_1);
  _Head_base<1u,std::__future_base::_Result_base::_Deleter,true>::
  _Head_base<std::__future_base::_Result_base::_Deleter>
            ((_Head_base<1u,std::__future_base::_Result_base::_Deleter,true> *)this,p_Var1);
  return this;
}
