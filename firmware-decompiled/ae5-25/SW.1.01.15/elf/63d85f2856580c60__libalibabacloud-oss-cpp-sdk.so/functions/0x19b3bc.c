// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Http::Method&>
// 地址：0x19b3bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpRequest,
   std::allocator<AlibabaCloud::OSS::HttpRequest>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Http::Method&>(std::allocator<AlibabaCloud::OSS::HttpRequest>,
   AlibabaCloud::OSS::Http::Method&) */

_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::Http::Method&>
          (_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  HttpRequest *pHVar1;
  Method *pMVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00272a00;
  allocator<AlibabaCloud::OSS::HttpRequest>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<AlibabaCloud::OSS::HttpRequest>::~allocator
            ((allocator<AlibabaCloud::OSS::HttpRequest> *)aaStack_14);
  pHVar1 = (HttpRequest *)_M_ptr(this);
  pMVar2 = forward<AlibabaCloud::OSS::Http::Method&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>>::
  construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>(param_2,pHVar1,pMVar2);
  return this;
}
