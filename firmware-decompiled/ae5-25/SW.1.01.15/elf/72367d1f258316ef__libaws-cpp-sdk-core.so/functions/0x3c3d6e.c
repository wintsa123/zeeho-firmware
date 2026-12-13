// 功能：功能未能确认；可见对 base 的调用。
// 名称：operator-
// 地址：0x3c3d6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > > > const&,
   __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 3;
}
