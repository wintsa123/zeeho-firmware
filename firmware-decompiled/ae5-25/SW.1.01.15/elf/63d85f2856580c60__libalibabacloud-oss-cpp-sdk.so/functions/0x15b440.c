// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<void*const*,std::vector<void*,std::allocator<void*>>>
// 地址：0x15b440
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__niter_base<void*const*,std::vector<void*,std::allocator<void*>>>(void)

{
  void **ppvVar1;

  ppvVar1 = __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>();
  return ppvVar1;
}
