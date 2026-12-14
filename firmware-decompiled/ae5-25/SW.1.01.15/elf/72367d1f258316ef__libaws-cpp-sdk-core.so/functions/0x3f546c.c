// 功能：StlAllocator<_Hash_node>::allocate：断言 allocator 后按 n 个哈希节点大小通过 aws_mem_acquire 分配节点内存。
// 名称：allocate
// 地址：0x3f546c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false> >::allocate(unsigned int, void const*) */

undefined4
Aws::Crt::
StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 * 0x1c);
  return uVar1;
}
