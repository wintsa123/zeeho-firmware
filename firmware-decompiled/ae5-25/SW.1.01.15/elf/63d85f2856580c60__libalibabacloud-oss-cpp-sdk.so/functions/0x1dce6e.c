// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x1dce6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_Vector_base(unsigned int, std::allocator<AlibabaCloud::OSS::Part> const&) */

_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_Vector_base
          (_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          uint param_1,allocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
