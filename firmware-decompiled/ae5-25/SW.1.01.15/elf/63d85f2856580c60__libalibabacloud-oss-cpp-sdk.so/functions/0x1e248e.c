// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x1e248e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >::_Vector_base() */

_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
* __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::_Vector_base(_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
               *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
