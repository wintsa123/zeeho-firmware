// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
// 地址：0x16af50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::
       __uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
                 (void)

{
  char *pcVar1;

  pcVar1 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
                     ();
  return pcVar1;
}
