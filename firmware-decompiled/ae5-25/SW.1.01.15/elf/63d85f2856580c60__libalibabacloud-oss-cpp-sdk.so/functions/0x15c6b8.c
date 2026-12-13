// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
// 地址：0x15c6b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                 (__uniq_ptr_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                     (param_1);
  return ptVar1;
}
