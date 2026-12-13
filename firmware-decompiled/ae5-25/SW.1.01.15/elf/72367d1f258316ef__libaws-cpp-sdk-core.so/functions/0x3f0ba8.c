// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3f0ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_cognito_identity_provider_token_pair*>::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
std::move_iterator<aws_cognito_identity_provider_token_pair*>::operator*
          (move_iterator<aws_cognito_identity_provider_token_pair*> *this)

{
  return *(undefined4 *)this;
}
