// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOpt…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1e9a74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__uninitialized_copy_a<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

InventoryOptionalField *
std::
__uninitialized_copy_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = uninitialized_copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
