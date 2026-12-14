// 功能：计算两个 token_pair 迭代器的距离：返回内部裸指针相差的元素数。
// 名称：operator-
// 地址：0x3f0130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_cognito_identity_provider_token_pair*,
   std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<aws_cognito_identity_provider_token_pair*,
   std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> > > const&,
   __gnu_cxx::__normal_iterator<aws_cognito_identity_provider_token_pair*,
   std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                  ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                  ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 4;
}
