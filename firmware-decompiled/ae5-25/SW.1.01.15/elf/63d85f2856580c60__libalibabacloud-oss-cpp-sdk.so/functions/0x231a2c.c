// 功能：实现 _Destroy<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,std::pair…：清理、释放相关资源或注销对象；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int> >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,i…
// 名称：_Destroy<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
// 地址：0x231a2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>*, std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>
   >(std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*,
   std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*,
   std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>
   >&) */

void std::
     _Destroy<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  _Destroy<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*>
            (param_1,param_2);
  return;
}
