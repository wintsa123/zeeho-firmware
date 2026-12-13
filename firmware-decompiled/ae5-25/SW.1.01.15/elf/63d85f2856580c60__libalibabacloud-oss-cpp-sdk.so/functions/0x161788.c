// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<char_const*,std::vector<char,std::allocator<char>>>
// 地址：0x161788
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::__niter_base<char_const*,std::vector<char,std::allocator<char>>>(void)

{
  char *pcVar1;

  pcVar1 = __niter_base<char_const*,std::vector<char,std::allocator<char>>>();
  return pcVar1;
}
