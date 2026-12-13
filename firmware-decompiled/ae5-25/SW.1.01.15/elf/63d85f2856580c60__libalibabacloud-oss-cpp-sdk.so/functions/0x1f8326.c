// 功能：构造 InventoryEncryption 对象。
// 名称：InventoryEncryption
// 地址：0x1f8326
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption(AlibabaCloud::OSS::InventorySSEOSS
   const&) */

InventoryEncryption * __thiscall
AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption
          (InventoryEncryption *this,InventorySSEOSS *param_1)

{
  this[1] = (InventoryEncryption)0x1;
  InventorySSEKMS::InventorySSEKMS((InventorySSEKMS *)(this + 4));
  this[0x1c] = (InventoryEncryption)0x0;
  return this;
}
