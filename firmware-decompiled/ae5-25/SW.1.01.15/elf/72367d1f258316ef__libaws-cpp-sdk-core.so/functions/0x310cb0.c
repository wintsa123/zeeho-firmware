// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
// 地址：0x310cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
                 (_func_bool__Any_data_ptr_HttpRequest_ptr_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>(param_1);
  return ptVar1;
}
