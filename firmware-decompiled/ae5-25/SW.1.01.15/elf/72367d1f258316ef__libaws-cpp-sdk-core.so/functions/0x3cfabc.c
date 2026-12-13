// 功能：功能未能确认；可见对 base 的调用。
// 名称：operator-
// 地址：0x3cfabc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > > const&,
   __gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                  ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                  ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
