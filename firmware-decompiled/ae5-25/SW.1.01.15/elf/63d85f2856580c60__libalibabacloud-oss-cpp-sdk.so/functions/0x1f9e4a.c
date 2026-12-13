// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x1f9e4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration const&
   std::forward<AlibabaCloud::OSS::InventoryConfiguration
   const&>(std::remove_reference<AlibabaCloud::OSS::InventoryConfiguration const&>::type&) */

InventoryConfiguration *
std::forward<AlibabaCloud::OSS::InventoryConfiguration_const&>(type *param_1)

{
  return (InventoryConfiguration *)param_1;
}
