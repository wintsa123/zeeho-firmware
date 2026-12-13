// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Credentials_const&>
// 地址：0x182220
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,
   std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Credentials
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   AlibabaCloud::OSS::Credentials const&) */

_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Credentials_const&>
          (_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  SimpleCredentialsProvider *pSVar1;
  Credentials *pCVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0027266c;
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::~allocator
            ((allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)aaStack_14);
  pSVar1 = (SimpleCredentialsProvider *)_M_ptr(this);
  pCVar2 = forward<AlibabaCloud::OSS::Credentials_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
            (param_2,pSVar1,pCVar2);
  return this;
}
