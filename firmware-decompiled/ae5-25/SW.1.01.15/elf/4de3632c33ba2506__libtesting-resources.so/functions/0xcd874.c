// 功能：把包装 char* 的 __normal_iterator 前进 n 个字符并返回自身引用，用于 string 迭代器运算。
// 名称：operator+=
// 地址：0xcd874
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(int) */

__normal_iterator<char*,std::__cxx11::string> * __thiscall
__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator+=
          (__normal_iterator<char*,std::__cxx11::string> *this,int param_1)

{
  *(int *)this = *(int *)this + param_1;
  return this;
}
