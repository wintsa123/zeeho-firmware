// 功能：实现 _M_construct_aux<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > >、_M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>。
// 名称：_M_construct_aux<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x248768
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct_aux<__gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string > >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, std::__false_type) */

void std::__cxx11::string::
     _M_construct_aux<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(param_1,param_2,param_3);
  return;
}
