// 功能：实现 __uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::re…：复制、移动或整理数据；调用 std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >、std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>、std::move_iterat…
// 名称：__uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x243ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00243b08 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >(std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

_RegexMask *
std::
__uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          (_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  undefined4 uVar1;
  _RegexMask *p_Var2;

  __make_move_if_noexcept_iterator<std::__cxx11::regex_traits<char>::_RegexMask,std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::__cxx11::regex_traits<char>::_RegexMask,std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>>
                    (param_2);
  p_Var2 = __uninitialized_copy_a<std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
                     (uVar1,uVar1,param_3,param_4);
  return p_Var2;
}
