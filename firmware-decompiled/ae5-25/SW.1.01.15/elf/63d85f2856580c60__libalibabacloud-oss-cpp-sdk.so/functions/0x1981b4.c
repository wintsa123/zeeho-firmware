// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1981b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
* __thiscall
std::
_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                *this)

{
  _M_deallocate(this,*(InventoryConfiguration **)this,
                (*(int *)(this + 8) - *(int *)this >> 2) * -0x5050505);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
