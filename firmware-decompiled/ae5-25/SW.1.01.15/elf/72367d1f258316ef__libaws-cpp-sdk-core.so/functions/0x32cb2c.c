// 功能：交换两个迭代器指向的字符值，供反转与排序算法使用
// 名称：iter_swap<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x32cb2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::iter_swap<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > >(__gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >) */

void std::
     iter_swap<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
               (undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = param_2;
  local_14[0] = param_1;
  pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                             ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
  pcVar2 = (char *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                             ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  swap<char>(pcVar1,pcVar2);
  return;
}
