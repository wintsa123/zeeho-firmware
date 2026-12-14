// 功能：把 token_pair 区间异常安全搬到未初始化目标：使用 move_if_noexcept 迭代器构造元素并返回末尾。
// 名称：__uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3f01c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003f01e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair*
   std::__uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

aws_cognito_identity_provider_token_pair *
std::
__uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2,
          aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  undefined4 uVar1;
  aws_cognito_identity_provider_token_pair *paVar2;

  __make_move_if_noexcept_iterator<aws_cognito_identity_provider_token_pair,std::move_iterator<aws_cognito_identity_provider_token_pair*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<aws_cognito_identity_provider_token_pair,std::move_iterator<aws_cognito_identity_provider_token_pair*>>
                    (param_2);
  paVar2 = __uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                     (uVar1,uVar1,param_3,param_4);
  return paVar2;
}
