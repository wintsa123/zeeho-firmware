// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x3ee20a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::_Vector_impl::~_Vector_impl()
    */

_Vector_impl * __thiscall
std::
_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::~StlAllocator
            ((StlAllocator<aws_cognito_identity_provider_token_pair> *)this);
  return this;
}
