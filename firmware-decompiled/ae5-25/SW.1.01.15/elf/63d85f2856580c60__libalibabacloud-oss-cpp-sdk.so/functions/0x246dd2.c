// 功能：实现 uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<…：处理相关业务逻辑；调用 std::allocator<std::pair<char, char> > > >, std::pair<char, char>*>、std::allocator<std::pair<char,char>>>>,std::pair<char,char>*>。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*>
// 地址：0x246dd2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00246de8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<char, char>
   const*, std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > >,
   std::pair<char, char>*>(__gnu_cxx::__normal_iterator<std::pair<char, char> const*,
   std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > >,
   __gnu_cxx::__normal_iterator<std::pair<char, char> const*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > >, std::pair<char, char>*) */

pair * std::
       uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
