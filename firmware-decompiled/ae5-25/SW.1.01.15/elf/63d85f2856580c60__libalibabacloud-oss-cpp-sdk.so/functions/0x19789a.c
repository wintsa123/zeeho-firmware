// 功能：实现 _Destroy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::InventoryOptionalField*>。
// 名称：_Destroy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x19789a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

void std::
     _Destroy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
               (InventoryOptionalField *param_1,InventoryOptionalField *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::InventoryOptionalField*>(param_1,param_2);
  return;
}
