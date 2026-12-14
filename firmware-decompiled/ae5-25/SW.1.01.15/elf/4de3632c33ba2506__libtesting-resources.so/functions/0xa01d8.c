// 功能：vector<pair<char const*,string>> 的 __relocate_a_1：逐元素移动构造并析构旧对象。
// 名称：__relocate_a_1<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
// 地址：0xa01d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >* std::__relocate_a_1<std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*,
   std::allocator<std::pair<char const*, std::__cxx11::string > > >(std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >*, std::allocator<std::pair<char const*, std::__cxx11::string > >&) */

pair * std::
       __relocate_a_1<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;
  pair *ppVar2;
  pair *local_1c;
  pair *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x1c) {
    ppVar1 = __addressof<std::pair<char_const*,std::__cxx11::string>>(local_14);
    ppVar2 = __addressof<std::pair<char_const*,std::__cxx11::string>>(local_1c);
    __relocate_object_a<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
              (ppVar1,ppVar2,param_4);
    local_14 = local_14 + 0x1c;
  }
  return local_14;
}
