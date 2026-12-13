// 功能：通过过程链接表转发对 std::__do_alloc_on_copy 的调用。
// 名称：__do_alloc_on_copy<Aws::Crt::StlAllocator<char>>
// 地址：0x2f6ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__do_alloc_on_copy<Aws::Crt::StlAllocator<char>>(void)

{
  __do_alloc_on_copy<Aws::Crt::StlAllocator<char>>();
  return;
}
