// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x196a8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::Part>::~allocator((allocator<AlibabaCloud::OSS::Part> *)this);
  return this;
}
