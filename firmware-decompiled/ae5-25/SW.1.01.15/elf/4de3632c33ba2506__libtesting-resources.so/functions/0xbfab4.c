// 功能：构造 vector 对象。
// 名称：vector<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,void>
// 地址：0xbfab4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::vector<__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   void>(__gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::allocator<std::__cxx11::string > const&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
vector<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,void>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  undefined4 local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;

  local_20 = param_2;
  local_1c = this;
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_base
            ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,param_4
            );
  __iterator_category<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            ((__normal_iterator *)&local_20);
  _M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            (local_1c,local_20,param_3);
  return local_1c;
}
