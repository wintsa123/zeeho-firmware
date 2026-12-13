// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3f06b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::max_size() const */

undefined4 __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::max_size(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           *this)

{
  StlAllocator *pSVar1;
  undefined4 uVar2;

  pSVar1 = (StlAllocator *)
           _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                       *)this);
  uVar2 = _S_max_size(pSVar1);
  return uVar2;
}
