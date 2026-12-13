// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<void**>
// 地址：0x1d7c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__niter_wrap<void**>(void** const&, void**) */

void ** std::__niter_wrap<void**>(void ***param_1,void **param_2)

{
  return param_2;
}
