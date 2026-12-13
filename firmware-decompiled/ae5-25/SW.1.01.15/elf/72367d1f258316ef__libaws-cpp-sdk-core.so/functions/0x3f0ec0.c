// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3f0ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::max_size(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> const&) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::max_size
          (StlAllocator *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
                    (param_1,0);
  return uVar1;
}
