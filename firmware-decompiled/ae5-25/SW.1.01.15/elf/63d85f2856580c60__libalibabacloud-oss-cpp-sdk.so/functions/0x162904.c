// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<bool*>
// 地址：0x162904
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool * std::__niter_base<bool*>(bool *param_1)

{
  bool *pbVar1;

  pbVar1 = __niter_base<bool*>(param_1);
  return pbVar1;
}
