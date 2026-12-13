// 功能：InventoryEncryption：检查是否具有 SSEKMS。
// 名称：hasSSEKMS
// 地址：0x20d604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::hasSSEKMS() const */

InventoryEncryption __thiscall
AlibabaCloud::OSS::InventoryEncryption::hasSSEKMS(InventoryEncryption *this)

{
  return this[0x1c];
}
