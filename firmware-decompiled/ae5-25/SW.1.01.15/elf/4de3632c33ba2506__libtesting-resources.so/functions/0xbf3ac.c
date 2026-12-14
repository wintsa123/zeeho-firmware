// 功能：迭代器减法：返回 char** 向量迭代器向前移动 param_1 个元素的副本。
// 名称：operator-
// 地址：0xbf3ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char**, std::vector<char*, std::allocator<char*> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator-
          (__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *this,int param_1)

{
  undefined4 local_10;
  char **local_c;

  local_c = (char **)(param_1 * -4 + *(int *)this);
  __normal_iterator((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_10,
                    &local_c);
  return local_10;
}
