// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
// 地址：0x3be400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::reference_wrapper<Aws::Config::Profile::SsoSession const>&&
   std::forward<std::reference_wrapper<Aws::Config::Profile::SsoSession const>
   >(std::remove_reference<std::reference_wrapper<Aws::Config::Profile::SsoSession const> >::type&)
    */

reference_wrapper *
std::forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>(type *param_1)

{
  return param_1;
}
