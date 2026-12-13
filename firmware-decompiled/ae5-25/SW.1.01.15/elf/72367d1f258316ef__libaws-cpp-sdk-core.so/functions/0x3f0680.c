// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
// 地址：0x3f0680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::construct<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair const&>(aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair const&) */

void __thiscall
__gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
          (new_allocator<aws_cognito_identity_provider_token_pair> *this,
          aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2)

{
  aws_cognito_identity_provider_token_pair *paVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  paVar1 = std::forward<aws_cognito_identity_provider_token_pair_const&>((type *)param_2);
  puVar2 = operator_new(0x10,param_1);
  uVar3 = *(undefined4 *)(paVar1 + 4);
  uVar4 = *(undefined4 *)(paVar1 + 8);
  uVar5 = *(undefined4 *)(paVar1 + 0xc);
  *puVar2 = *(undefined4 *)paVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  return;
}
