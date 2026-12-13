// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<bool*>
// 地址：0x1651f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool * std::__niter_wrap<bool*>(bool **param_1,bool *param_2)

{
  bool *pbVar1;

  pbVar1 = __niter_wrap<bool*>(param_1,param_2);
  return pbVar1;
}
