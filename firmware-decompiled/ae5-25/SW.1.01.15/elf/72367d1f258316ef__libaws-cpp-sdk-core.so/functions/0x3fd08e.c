// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3fd08e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__future_base::_Result<void>*,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl() */

_Tuple_impl<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter> *
__thiscall
std::_Tuple_impl<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>::
_Tuple_impl(_Tuple_impl<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>
            *this)

{
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_Tuple_impl
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this);
  _Head_base<0u,std::__future_base::_Result<void>*,false>::_Head_base
            ((_Head_base<0u,std::__future_base::_Result<void>*,false> *)this);
  return this;
}
