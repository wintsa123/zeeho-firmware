// 功能：构造 InventoryEncryption 对象。
// 名称：InventoryEncryption
// 地址：0x1f8350
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption(AlibabaCloud::OSS::InventorySSEKMS
   const&) */

InventoryEncryption * __thiscall
AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption
          (InventoryEncryption *this,InventorySSEKMS *param_1)

{
  InventorySSEOSS::InventorySSEOSS((InventorySSEOSS *)this);
  this[1] = (InventoryEncryption)0x0;
  InventorySSEKMS::InventorySSEKMS((InventorySSEKMS *)(this + 4),param_1);
  this[0x1c] = (InventoryEncryption)0x1;
  return this;
}
