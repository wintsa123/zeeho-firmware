// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3eeb4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::~_Vector_base() */

_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
* __thiscall
std::
_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::~_Vector_base(_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                *this)

{
  _M_deallocate(this,*(aws_cognito_identity_provider_token_pair **)(this + 4),
                *(int *)(this + 0xc) - *(int *)(this + 4) >> 4);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
