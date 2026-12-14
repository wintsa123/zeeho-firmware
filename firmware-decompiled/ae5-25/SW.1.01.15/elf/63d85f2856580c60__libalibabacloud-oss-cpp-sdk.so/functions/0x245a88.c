// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::p…：复制、移动或整理数据；调用 std::pair<char, char>*, std::pair<char, char> >、std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>、std::allocator<std::pair<…
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
// 地址：0x245a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00245a9c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,
   char> const*, std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > >,
   std::pair<char, char>*, std::pair<char, char> >(__gnu_cxx::__normal_iterator<std::pair<char,
   char> const*, std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > >,
   __gnu_cxx::__normal_iterator<std::pair<char, char> const*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > >, std::pair<char, char>*,
   std::allocator<std::pair<char, char> >&) */

pair * std::
       __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
