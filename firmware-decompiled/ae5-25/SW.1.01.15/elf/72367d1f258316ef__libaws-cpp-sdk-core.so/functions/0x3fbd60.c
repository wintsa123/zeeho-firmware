// 功能：unique_ptr：交换对象内容。
// 名称：swap
// 地址：0x3fbd60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::swap(std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&) */

void __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::swap
          (unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this,unique_ptr *param_1)

{
  swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
            ((__uniq_ptr_impl *)this,(__uniq_ptr_impl *)param_1);
  return;
}
