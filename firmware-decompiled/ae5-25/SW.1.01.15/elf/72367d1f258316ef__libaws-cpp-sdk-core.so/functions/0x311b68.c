// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<void(*&)(std::_Any_data_const&,aws_signable*&&)>
// 地址：0x311b68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<void(*&)(std::_Any_data_const&,aws_signable*&&)>
                 (_func_void__Any_data_ptr_aws_signable_ptr_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(std::_Any_data_const&,aws_signable*&&)>(param_1);
  return ptVar1;
}
