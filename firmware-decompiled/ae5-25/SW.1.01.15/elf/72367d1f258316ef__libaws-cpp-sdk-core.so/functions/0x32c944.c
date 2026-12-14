// 功能：原地反转字符区间（string 反转实现），交换首尾对应字符
// 名称：__reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x32c944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__reverse<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string >, std::random_access_iterator_tag) */

void std::__reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
               (undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_c,(__normal_iterator *)&local_10);
  if (!bVar1) {
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator--
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_10);
    while( true ) {
      bVar1 = __gnu_cxx::operator<((__normal_iterator *)&local_c,(__normal_iterator *)&local_10);
      if (!bVar1) break;
      iter_swap<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                (local_c,local_10);
      __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                ((__normal_iterator<char*,std::__cxx11::string> *)&local_c);
      __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator--
                ((__normal_iterator<char*,std::__cxx11::string> *)&local_10);
    }
  }
  return;
}
