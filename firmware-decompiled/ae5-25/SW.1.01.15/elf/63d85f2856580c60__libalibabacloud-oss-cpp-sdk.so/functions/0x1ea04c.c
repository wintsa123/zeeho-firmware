// 功能：功能未能确认。
// 名称：__uninit_copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1ea04c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__uninitialized_copy<true>::__uninit_copy<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::__uninitialized_copy<true>::
__uninit_copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
