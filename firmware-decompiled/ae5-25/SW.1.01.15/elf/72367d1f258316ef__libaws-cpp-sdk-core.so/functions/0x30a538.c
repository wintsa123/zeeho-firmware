// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
// 地址：0x30a538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

reference_wrapper *
std::forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>(type *param_1)

{
  reference_wrapper *prVar1;

  prVar1 = forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>(param_1);
  return prVar1;
}
