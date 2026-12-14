// 功能：以 move_if_noexcept 方式把 pair<char const*,string> 区间未初始化搬移到新存储。
// 名称：__uninitialized_move_if_noexcept_a<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
// 地址：0x9fe60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0009fe84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >*
   std::__uninitialized_move_if_noexcept_a<std::pair<char const*, std::__cxx11::string >*,
   std::pair<char const*, std::__cxx11::string >*, std::allocator<std::pair<char const*,
   std::__cxx11::string > > >(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*,
   std::allocator<std::pair<char const*, std::__cxx11::string > >&) */

pair * std::
       __uninitialized_move_if_noexcept_a<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;

  __make_move_if_noexcept_iterator<std::pair<char_const*,std::__cxx11::string>,std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::pair<char_const*,std::__cxx11::string>,std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>>
                    (param_2);
  ppVar2 = __uninitialized_copy_a<std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>,std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>>
                     (uVar1,uVar1,param_3,param_4);
  return ppVar2;
}
