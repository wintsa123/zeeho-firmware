// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>&>
// 地址：0xc63da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__cxx11::list<std::pair<char, char const*>,
   std::allocator<std::pair<char, char const*> > >&>::type&&
   std::move<std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >&>(std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char,
   char const*> > >&) */

type * std::
       move<std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>&>
                 (list *param_1)

{
  return (type *)param_1;
}
