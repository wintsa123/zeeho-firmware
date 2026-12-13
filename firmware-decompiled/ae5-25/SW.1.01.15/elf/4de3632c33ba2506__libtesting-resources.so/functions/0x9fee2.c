// 功能：构造 pair 对象。
// 名称：pair<char_const*&,char_const*,true>
// 地址：0x9fee2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<char const*, std::__cxx11::string >::pair<char const*&, char const*, true>(char
   const*&, char const*&&) */

pair<char_const*,std::__cxx11::string> * __thiscall
std::pair<char_const*,std::__cxx11::string>::pair<char_const*&,char_const*,true>
          (pair<char_const*,std::__cxx11::string> *this,char **param_1,char **param_2)

{
  char **ppcVar1;
  char *pcVar2;
  allocator aaStack_14 [4];

  ppcVar1 = forward<char_const*&>((type *)param_1);
  *(char **)this = *ppcVar1;
  ppcVar1 = forward<char_const*>((type *)param_2);
  pcVar2 = *ppcVar1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
