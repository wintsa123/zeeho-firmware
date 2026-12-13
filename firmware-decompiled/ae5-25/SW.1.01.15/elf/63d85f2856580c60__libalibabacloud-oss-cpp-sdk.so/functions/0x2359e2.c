// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<bool*>
// 地址：0x2359e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool* std::__niter_wrap<bool*>(bool* const&, bool*) */

bool * std::__niter_wrap<bool*>(bool **param_1,bool *param_2)

{
  return param_2;
}
