// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
// 地址：0x97ab4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
          (new_allocator<std::pair<char_const*,std::__cxx11::string>> *this,pair *param_1,
          char **param_2,char **param_3)

{
  construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
            (this,param_1,param_2,param_3);
  return;
}
