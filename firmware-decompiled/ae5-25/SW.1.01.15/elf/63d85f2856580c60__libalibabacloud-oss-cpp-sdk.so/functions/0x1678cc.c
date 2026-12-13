// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::thread*>
// 地址：0x1678cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread * std::__niter_base<std::thread*>(thread *param_1)

{
  thread *ptVar1;

  ptVar1 = __niter_base<std::thread*>(param_1);
  return ptVar1;
}
