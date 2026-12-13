// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3d7b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,
   std::allocator<Aws::Client::AWSAuthBearerSigner>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(std::allocator<Aws::Client::AWSAuthBearerSigner>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  AWSAuthBearerSigner *pAVar1;
  shared_ptr *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f530;
  allocator<Aws::Client::AWSAuthBearerSigner>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Client::AWSAuthBearerSigner>::~allocator
            ((allocator<Aws::Client::AWSAuthBearerSigner> *)aaStack_14);
  pAVar1 = (AWSAuthBearerSigner *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(param_3);
  allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>>::
  construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            (param_2,pAVar1,psVar2);
  return this;
}
