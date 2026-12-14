// 功能：计算两个 char* 元素常量迭代器的距离，返回指针差除以 4。
// 名称：operator-
// 地址：0xc9158
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char* const*, std::vector<char*, std::allocator<char*> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<char* const*,
   std::vector<char*, std::allocator<char*> > > const&, __gnu_cxx::__normal_iterator<char* const*,
   std::vector<char*, std::allocator<char*> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::base
                            ((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>
                              *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::base
                            ((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>
                              *)param_2);
  return iVar2 - *piVar1 >> 2;
}
