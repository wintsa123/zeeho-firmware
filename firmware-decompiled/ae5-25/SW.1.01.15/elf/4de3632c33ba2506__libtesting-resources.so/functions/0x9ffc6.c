// 功能：把 pair 指针包装为 move_iterator 的移动哨兵。
// 名称：__make_move_if_noexcept_iterator<std::pair<char_const*,std::__cxx11::string>,std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>>
// 地址：0x9ffc6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::pair<char const*, std::__cxx11::string >*>
   std::__make_move_if_noexcept_iterator<std::pair<char const*, std::__cxx11::string >,
   std::move_iterator<std::pair<char const*, std::__cxx11::string >*> >(std::pair<char const*,
   std::__cxx11::string >*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::pair<char_const*,std::__cxx11::string>,std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>>
          (pair *param_1)

{
  undefined4 local_c;

  move_iterator<std::pair<char_const*,std::__cxx11::string>*>::move_iterator
            ((move_iterator<std::pair<char_const*,std::__cxx11::string>*> *)&local_c,param_1);
  return local_c;
}
