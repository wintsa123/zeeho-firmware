// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x17e4ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>::tuple(std::tuple<std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>&&) */

tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> * __thiscall
std::tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::tuple
          (tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *this
          ,tuple *param_1)

{
  _Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::
  _Tuple_impl((_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
               *)this,(_Tuple_impl *)param_1);
  return this;
}
