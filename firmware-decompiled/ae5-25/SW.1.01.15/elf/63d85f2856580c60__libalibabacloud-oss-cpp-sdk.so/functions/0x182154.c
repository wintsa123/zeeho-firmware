// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x182154
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,
   std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (_Sp_counted_ptr_inplace<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5)

{
  SimpleCredentialsProvider *pSVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  allocator aaStack_1c [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0027266c;
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_1c);
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::~allocator
            ((allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)aaStack_1c);
  pSVar1 = (SimpleCredentialsProvider *)_M_ptr(this);
  psVar2 = forward<std::__cxx11::string_const&>(param_3);
  psVar3 = forward<std::__cxx11::string_const&>(param_4);
  psVar4 = forward<std::__cxx11::string_const&>(param_5);
  allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (param_2,pSVar1,psVar2,psVar3,psVar4);
  return this;
}
