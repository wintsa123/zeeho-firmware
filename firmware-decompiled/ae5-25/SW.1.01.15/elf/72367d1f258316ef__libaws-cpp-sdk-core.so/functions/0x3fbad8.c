// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::__future_base::_Result_base::_Deleter,void>
// 地址：0x3fbad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::unique_ptr<std::__future_base::_Result_base::_Deleter,
   void>() */

unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> * __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
unique_ptr<std::__future_base::_Result_base::_Deleter,void>
          (unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this)

{
  *(undefined4 *)this = 0;
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  __uniq_ptr_impl((__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
                   *)this);
  return this;
}
