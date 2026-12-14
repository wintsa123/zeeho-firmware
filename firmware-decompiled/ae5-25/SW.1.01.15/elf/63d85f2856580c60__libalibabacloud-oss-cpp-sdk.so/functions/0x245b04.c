// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_…：复制、移动或整理数据；调用 std::__cxx11::regex_traits<char>::_RegexMask>、std::__cxx11::regex_traits<char>::_RegexMask*>。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x245b04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00245b18 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask
   const*, std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask>(__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask
   const*, std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask const*,
   std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

_RegexMask *
std::
__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _RegexMask *p_Var1;

  p_Var1 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
                     (param_1,param_2,param_3);
  return p_Var1;
}
