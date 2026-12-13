// 功能：构造 vector 对象。
// 名称：vector<char_const*const*,void>
// 地址：0xc6ba0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::vector<char const*
   const*, void>(char const* const*, char const* const*, std::allocator<std::__cxx11::string >
   const&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
vector<char_const*const*,void>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,char **param_1,
          char **param_2,allocator *param_3)

{
  char **ppcVar1;
  char **local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;

  local_20 = param_1;
  local_1c = this;
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_base
            ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,param_3
            );
  ppcVar1 = local_20;
  __iterator_category<char_const*const*>(&local_20);
  _M_range_initialize<char_const*const*>(local_1c,ppcVar1,param_2);
  return local_1c;
}
