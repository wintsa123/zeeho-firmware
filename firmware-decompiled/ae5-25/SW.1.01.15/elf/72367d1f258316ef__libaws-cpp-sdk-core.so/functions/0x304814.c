// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::deallocate 的调用。
// 名称：deallocate
// 地址：0x304814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::deallocate
               (aws_cognito_identity_provider_token_pair *param_1,uint param_2)

{
  deallocate(param_1,param_2);
  return;
}
