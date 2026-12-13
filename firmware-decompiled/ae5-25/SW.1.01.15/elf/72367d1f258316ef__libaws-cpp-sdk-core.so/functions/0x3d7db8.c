// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d7db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AWSNullSigner,
   std::allocator<Aws::Client::AWSNullSigner>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Client::AWSNullSigner>)
    */

_Sp_counted_ptr_inplace<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  AWSNullSigner *pAVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f514;
  allocator<Aws::Client::AWSNullSigner>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Client::AWSNullSigner>::~allocator
            ((allocator<Aws::Client::AWSNullSigner> *)aaStack_14);
  pAVar1 = (AWSNullSigner *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Client::AWSNullSigner>>::
  construct<Aws::Client::AWSNullSigner>(param_2,pAVar1);
  return this;
}
