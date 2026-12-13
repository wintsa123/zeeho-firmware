// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1f9f46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,
   std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >
   >::__normal_iterator(AlibabaCloud::OSS::InventoryConfiguration* const&) */

__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
                    *this,InventoryConfiguration **param_1)

{
  *(InventoryConfiguration **)this = *param_1;
  return this;
}
