// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x17e50c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::__uniq_ptr_impl(std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&&) */

__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> *
__thiscall
std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
__uniq_ptr_impl(__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
                *this,__uniq_ptr_impl *param_1)

{
  tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::tuple
            ((tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *)
             this,(tuple *)param_1);
  return this;
}
