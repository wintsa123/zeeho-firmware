// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
// 地址：0x9fcfa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<char const*, std::__cxx11::string >
   >::construct<std::pair<char const*, std::__cxx11::string >, char const*&, char
   const*>(std::pair<char const*, std::__cxx11::string >*, char const*&, char const*&&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
          (new_allocator<std::pair<char_const*,std::__cxx11::string>> *this,pair *param_1,
          char **param_2,char **param_3)

{
  char **ppcVar1;
  char **ppcVar2;
  pair<char_const*,std::__cxx11::string> *this_00;

  ppcVar1 = std::forward<char_const*&>((type *)param_2);
  ppcVar2 = std::forward<char_const*>((type *)param_3);
  this_00 = operator_new(0x1c,param_1);
  std::pair<char_const*,std::__cxx11::string>::pair<char_const*&,char_const*,true>
            (this_00,ppcVar1,ppcVar2);
  return;
}
