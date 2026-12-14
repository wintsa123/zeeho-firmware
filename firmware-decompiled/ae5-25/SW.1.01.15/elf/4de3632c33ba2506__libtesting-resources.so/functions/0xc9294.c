// 功能：std::__advance 对 string::iterator 的随机访问版：调用迭代器 operator+= 前进 param_2 位。
// 名称：__advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
// 地址：0xc9294
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   int>(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >&, int,
   std::random_access_iterator_tag) */

void std::__advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
               (__normal_iterator<char*,std::__cxx11::string> *param_1,int param_2)

{
  __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator+=(param_1,param_2);
  return;
}
