// 功能：通过过程链接表转发对 std::allocator_traits::_S_max_size 的调用。
// 名称：_S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
// 地址：0x307304
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     _S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
               (StlAllocator *param_1,int param_2)

{
  _S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
            (param_1,param_2);
  return;
}
