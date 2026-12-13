// 功能：返回表达式 (Profile *)param_1 的值。
// 名称：__invfwd<Aws::Config::Profile_const&,Aws::Config::Profile_const&>
// 地址：0x3d317c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile const& std::__invfwd<Aws::Config::Profile const&, Aws::Config::Profile
   const&>(std::remove_reference<Aws::Config::Profile const&>::type&) */

Profile * std::__invfwd<Aws::Config::Profile_const&,Aws::Config::Profile_const&>(type *param_1)

{
  return (Profile *)param_1;
}
