// 功能：InventoryEncryption：执行赋值操作。
// 名称：operator=
// 地址：0x1e9348
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::InventoryEncryption
   const&) */

InventoryEncryption * __thiscall
AlibabaCloud::OSS::InventoryEncryption::operator=
          (InventoryEncryption *this,InventoryEncryption *param_1)

{
  this[1] = param_1[1];
  InventorySSEKMS::operator=((InventorySSEKMS *)(this + 4),(InventorySSEKMS *)(param_1 + 4));
  this[0x1c] = param_1[0x1c];
  return this;
}
