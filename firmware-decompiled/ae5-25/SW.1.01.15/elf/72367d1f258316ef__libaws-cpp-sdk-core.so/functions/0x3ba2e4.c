// 功能：取得对象地址。
// 名称：__addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>
// 地址：0x3ba2e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const*
   std::__addressof<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   const>(std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const&) */

duration *
std::__addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>(duration *param_1)

{
  return param_1;
}
