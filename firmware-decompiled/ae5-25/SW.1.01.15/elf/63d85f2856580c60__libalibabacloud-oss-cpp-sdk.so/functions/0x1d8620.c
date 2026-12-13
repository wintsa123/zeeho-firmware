// 功能：功能未能确认；可见对 _S_get 的调用。
// 名称：_M_alloc
// 地址：0x1d8620
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>, (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc()
    */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::HttpResponse>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
