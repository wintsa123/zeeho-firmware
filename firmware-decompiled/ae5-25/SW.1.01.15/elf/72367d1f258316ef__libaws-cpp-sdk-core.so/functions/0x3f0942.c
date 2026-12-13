// 功能：原样返回传入的 param_2。
// 名称：__enable_shared_from_this_base
// 地址：0x3f0942
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__enable_shared_from_this_base(std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&,
   std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> const*) */

enable_shared_from_this *
std::__enable_shared_from_this_base(__shared_count *param_1,enable_shared_from_this *param_2)

{
  return param_2;
}
