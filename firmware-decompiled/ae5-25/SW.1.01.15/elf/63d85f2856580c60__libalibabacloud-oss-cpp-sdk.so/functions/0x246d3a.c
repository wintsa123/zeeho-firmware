// 功能：实现 uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>…：复制、移动或整理数据；调用 std::vector<char, std::allocator<char> > >, char*>、__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x246d3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00246d50 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::uninitialized_copy<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char*>(__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char*) */

char * std::
       uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = __uninitialized_copy<true>::
           __uninit_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                     (param_1,param_2,param_3);
  return pcVar1;
}
