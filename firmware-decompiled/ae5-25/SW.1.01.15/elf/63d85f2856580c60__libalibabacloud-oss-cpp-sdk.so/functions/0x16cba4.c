// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
// 地址：0x16cba4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
               (__uniq_ptr_impl *param_1,__uniq_ptr_impl *param_2)

{
  swap<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>>
            (param_1,param_2);
  return;
}
