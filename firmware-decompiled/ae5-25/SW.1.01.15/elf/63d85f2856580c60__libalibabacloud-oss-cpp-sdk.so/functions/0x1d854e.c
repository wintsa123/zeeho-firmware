// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x1d854e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  HttpResponse *pHVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pHVar2 = (HttpResponse *)_M_ptr(this);
  allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>>::
  destroy<AlibabaCloud::OSS::HttpResponse>(paVar1,pHVar2);
  return;
}
