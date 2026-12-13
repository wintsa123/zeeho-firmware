// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x166138
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
          (void)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
                     ();
  return pIVar1;
}
