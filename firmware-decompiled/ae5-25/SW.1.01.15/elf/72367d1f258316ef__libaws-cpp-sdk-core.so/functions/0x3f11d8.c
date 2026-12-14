// 功能：就地重定位单个 token_pair：目标位置 move 构造后析构源对象，返回目标指针。
// 名称：__relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3f11d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

void std::
     __relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
               (aws_cognito_identity_provider_token_pair *param_1,
               aws_cognito_identity_provider_token_pair *param_2,StlAllocator *param_3)

{
  type *ptVar1;
  aws_cognito_identity_provider_token_pair *paVar2;

  ptVar1 = move<aws_cognito_identity_provider_token_pair&>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair>
            (param_3,param_1,(aws_cognito_identity_provider_token_pair *)ptVar1);
  paVar2 = __addressof<aws_cognito_identity_provider_token_pair>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
  destroy<aws_cognito_identity_provider_token_pair>(param_3,paVar2);
  return;
}
