// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1e9d58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField&&
   std::forward<AlibabaCloud::OSS::InventoryOptionalField>(std::remove_reference<AlibabaCloud::OSS::InventoryOptionalField>::type&)
    */

InventoryOptionalField * std::forward<AlibabaCloud::OSS::InventoryOptionalField>(type *param_1)

{
  return (InventoryOptionalField *)param_1;
}
