// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1e9c0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> >
   >::__normal_iterator(AlibabaCloud::OSS::InventoryOptionalField* const&) */

__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                    *this,InventoryOptionalField **param_1)

{
  *(InventoryOptionalField **)this = *param_1;
  return this;
}
