// 功能：通过过程链接表转发对 std::__uninitialized_default_n_a 的调用。
// 名称：__uninitialized_default_n_a<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
// 地址：0x16ae90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       __uninitialized_default_n_a<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                 (pair *param_1,uint param_2,allocator *param_3)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_default_n_a<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                     (param_1,param_2,param_3);
  return ppVar1;
}
