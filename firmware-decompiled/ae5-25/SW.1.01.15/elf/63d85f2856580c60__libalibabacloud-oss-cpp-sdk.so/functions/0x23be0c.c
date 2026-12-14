// 功能：实现 prev<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>、__gnu_cxx::__normal_iterator<char_const*,s…
// 名称：prev<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
// 地址：0x23be0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   std::prev<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::iterator_traits<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >::difference_type) */

undefined4
std::prev<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
          (undefined4 param_1,int param_2)

{
  undefined4 local_c;

  local_c = param_1;
  advance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>
            ((__normal_iterator *)&local_c,-param_2);
  return local_c;
}
