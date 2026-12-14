// 功能：计算两个 provider 指针迭代器间距：返回元素个数差。
// 名称：operator-
// 地址：0x3f0596
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_credentials_provider**, std::vector<aws_credentials_provider*,
   Aws::Crt::StlAllocator<aws_credentials_provider*> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<aws_credentials_provider**,
   std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*> > >
   const&, __gnu_cxx::__normal_iterator<aws_credentials_provider**,
   std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                  ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                  ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
