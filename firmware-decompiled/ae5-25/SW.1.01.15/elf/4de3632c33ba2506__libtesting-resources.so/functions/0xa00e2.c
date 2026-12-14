// 功能：vector<pair<char const*,string>> 搬移范围内元素到新存储。
// 名称：__relocate_a<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
// 地址：0xa00e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >* std::__relocate_a<std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*,
   std::allocator<std::pair<char const*, std::__cxx11::string > > >(std::pair<char const*,
   std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >*, std::allocator<std::pair<char const*, std::__cxx11::string > >&) */

pair * std::
       __relocate_a<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;
  pair *ppVar2;
  pair *ppVar3;

  ppVar1 = __niter_base<std::pair<char_const*,std::__cxx11::string>*>(param_1);
  ppVar2 = __niter_base<std::pair<char_const*,std::__cxx11::string>*>(param_2);
  ppVar3 = __niter_base<std::pair<char_const*,std::__cxx11::string>*>(param_3);
  ppVar1 = __relocate_a_1<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                     (ppVar1,ppVar2,ppVar3,param_4);
  return ppVar1;
}
