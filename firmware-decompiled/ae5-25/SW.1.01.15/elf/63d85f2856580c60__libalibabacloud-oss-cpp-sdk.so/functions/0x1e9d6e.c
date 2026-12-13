// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1e9d6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::construct<AlibabaCloud::OSS::InventoryOptionalField,
   AlibabaCloud::OSS::InventoryOptionalField>(std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField&&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>::
     construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
               (allocator *param_1,InventoryOptionalField *param_2,InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InventoryOptionalField>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::
  construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
            ((new_allocator<AlibabaCloud::OSS::InventoryOptionalField> *)param_1,param_2,pIVar1);
  return;
}
