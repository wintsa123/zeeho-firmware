// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x191a70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::Tag>::~allocator((allocator<AlibabaCloud::OSS::Tag> *)this);
  return this;
}
