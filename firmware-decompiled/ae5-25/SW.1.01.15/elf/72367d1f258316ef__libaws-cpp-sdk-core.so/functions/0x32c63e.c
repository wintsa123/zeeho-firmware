// 功能：原地反转字符区间（string 反转实现），交换首尾对应字符
// 名称：reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x32c63e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::reverse<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string >) */

void std::reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  __iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  __reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(local_1c[0],param_2);
  return;
}
