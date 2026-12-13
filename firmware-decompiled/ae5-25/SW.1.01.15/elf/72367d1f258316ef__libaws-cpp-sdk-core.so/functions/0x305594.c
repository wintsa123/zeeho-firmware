// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>&>
// 地址：0x305594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>&>
                 (_Simple_type_wrapper *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>&>
                     (param_1);
  return ptVar1;
}
