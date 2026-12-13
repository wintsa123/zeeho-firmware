// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3f0734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair*
   std::__uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(std::move_iterator<aws_cognito_identity_provider_token_pair*>,
   std::move_iterator<aws_cognito_identity_provider_token_pair*>,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

aws_cognito_identity_provider_token_pair *
std::
__uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (undefined4 param_1,undefined4 param_2,aws_cognito_identity_provider_token_pair *param_3,
          StlAllocator *param_4)

{
  bool bVar1;
  aws_cognito_identity_provider_token_pair *paVar2;
  aws_cognito_identity_provider_token_pair *paVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  aws_cognito_identity_provider_token_pair *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    paVar2 = __addressof<aws_cognito_identity_provider_token_pair>(local_14);
    paVar3 = (aws_cognito_identity_provider_token_pair *)
             move_iterator<aws_cognito_identity_provider_token_pair*>::operator*
                       ((move_iterator<aws_cognito_identity_provider_token_pair*> *)local_1c);
    allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
    construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair>
              (param_4,paVar2,paVar3);
    move_iterator<aws_cognito_identity_provider_token_pair*>::operator++
              ((move_iterator<aws_cognito_identity_provider_token_pair*> *)local_1c);
    local_14 = local_14 + 0x10;
  }
  return local_14;
}
