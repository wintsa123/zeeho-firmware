// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>
// 地址：0x2e934c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   false>::_Head_base<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>(Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&)
    */

_Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false> * __thiscall
std::_Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false>::
_Head_base<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>
          (_Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false> *this,
          DefaultAsyncS3ExpressIdentityProvider **param_1)

{
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;

  ppDVar1 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_1);
  *(DefaultAsyncS3ExpressIdentityProvider **)this = *ppDVar1;
  return this;
}
