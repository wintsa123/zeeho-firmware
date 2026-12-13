// 功能：按给定距离移动迭代器。
// 名称：advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
// 地址：0xc4568
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   int>(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >&, int) */

void std::advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
               (__normal_iterator *param_1,int param_2)

{
  __iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(param_1);
  __advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>(param_1,param_2);
  return;
}
