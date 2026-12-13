// 功能：构造 InventoryEncryption 对象。
// 名称：InventoryEncryption
// 地址：0x194a8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption(AlibabaCloud::OSS::InventoryEncryption&&)
    */

InventoryEncryption * __thiscall
AlibabaCloud::OSS::InventoryEncryption::InventoryEncryption
          (InventoryEncryption *this,InventoryEncryption *param_1)

{
  this[1] = param_1[1];
  InventorySSEKMS::InventorySSEKMS((InventorySSEKMS *)(this + 4),(InventorySSEKMS *)(param_1 + 4));
  this[0x1c] = param_1[0x1c];
  return this;
}
