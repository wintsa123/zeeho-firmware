// 功能：构造 _Vector_impl_data 对象。
// 名称：_Vector_impl_data
// 地址：0x1995d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >::_Vector_impl_data::_Vector_impl_data(std::_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::_Vector_impl_data&&) */

_Vector_impl_data * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::_Vector_impl_data::_Vector_impl_data(_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 4);
  return this;
}
