// 功能：__normal_iterator<char**>::operator+(int)：返回地址加 param_1*4 的偏移迭代器。
// 名称：operator+
// 地址：0xc91da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char**, std::vector<char*, std::allocator<char*> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator+
          (__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *this,int param_1)

{
  undefined4 local_10;
  char **local_c;

  local_c = (char **)(param_1 * 4 + *(int *)this);
  __normal_iterator((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_10,
                    &local_c);
  return local_10;
}
