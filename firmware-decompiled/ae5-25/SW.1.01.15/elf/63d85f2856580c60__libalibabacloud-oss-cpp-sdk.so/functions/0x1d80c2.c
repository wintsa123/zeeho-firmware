// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x1d80c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>, (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = FUN_001d829a(this + 0xc);
  return uVar1;
}
