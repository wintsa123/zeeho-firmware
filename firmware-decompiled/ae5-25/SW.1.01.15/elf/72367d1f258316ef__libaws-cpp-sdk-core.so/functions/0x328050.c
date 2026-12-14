// 功能：计算两个普通迭代器之间的元素个数差，返回 ptrdiff_t
// 名称：operator-
// 地址：0x328050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<void**,
   std::vector<void*, std::allocator<void*> > > const&, __gnu_cxx::__normal_iterator<void**,
   std::vector<void*, std::allocator<void*> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                            ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                             param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                            ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                             param_2);
  return iVar2 - *piVar1 >> 2;
}
