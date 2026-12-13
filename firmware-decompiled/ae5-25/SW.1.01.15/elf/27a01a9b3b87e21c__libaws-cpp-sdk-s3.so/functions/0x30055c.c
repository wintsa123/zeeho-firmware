// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Auth::AWSCredentials_const&>
// 地址：0x30055c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,
   std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Auth::AWSCredentials
   const&>(std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>, Aws::Auth::AWSCredentials
   const&) */

_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Auth::AWSCredentials_const&>
          (_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  SimpleAWSCredentialsProvider *pSVar1;
  AWSCredentials *pAVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_003458f4;
  allocator<Aws::Auth::SimpleAWSCredentialsProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::SimpleAWSCredentialsProvider> *)aaStack_14);
  pSVar1 = (SimpleAWSCredentialsProvider *)_M_ptr(this);
  pAVar2 = forward<Aws::Auth::AWSCredentials_const&>(param_3);
  allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>>::
  construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            (param_2,pSVar1,pAVar2);
  return this;
}
