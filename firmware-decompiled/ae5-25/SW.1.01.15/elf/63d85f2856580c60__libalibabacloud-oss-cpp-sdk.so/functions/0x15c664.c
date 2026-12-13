// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x15c664
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::
       uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                 (void)

{
  char *pcVar1;

  pcVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                     ();
  return pcVar1;
}
