// 功能：返回表达式 (SsoSession *)param_1 的值。
// 名称：__invfwd<Aws::Config::Profile::SsoSession&,Aws::Config::Profile::SsoSession&>
// 地址：0x3d31aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile::SsoSession& std::__invfwd<Aws::Config::Profile::SsoSession&,
   Aws::Config::Profile::SsoSession&>(std::remove_reference<Aws::Config::Profile::SsoSession&>::type&)
    */

SsoSession *
std::__invfwd<Aws::Config::Profile::SsoSession&,Aws::Config::Profile::SsoSession&>(type *param_1)

{
  return (SsoSession *)param_1;
}
