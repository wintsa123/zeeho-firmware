// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<long**>
// 地址：0x2482b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long** std::__niter_wrap<long**>(long** const&, long**) */

long ** std::__niter_wrap<long**>(long ***param_1,long **param_2)

{
  return param_2;
}
