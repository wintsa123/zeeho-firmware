// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1e9a44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField* std::copy<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;

  pIVar1 = __miter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_1);
  pIVar2 = __miter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_2);
  pIVar1 = __copy_move_a2<false,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (pIVar1,pIVar2,param_3);
  return pIVar1;
}
