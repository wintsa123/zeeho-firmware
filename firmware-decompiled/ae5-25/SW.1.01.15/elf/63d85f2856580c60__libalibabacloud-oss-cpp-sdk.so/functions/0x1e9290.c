// 功能：InventoryEncryption：设置 SSEKMS。
// 名称：setSSEKMS
// 地址：0x1e9290
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::setSSEKMS(AlibabaCloud::OSS::InventorySSEKMS const&) */

void __thiscall
AlibabaCloud::OSS::InventoryEncryption::setSSEKMS
          (InventoryEncryption *this,InventorySSEKMS *param_1)

{
  InventorySSEKMS::operator=((InventorySSEKMS *)(this + 4),param_1);
  this[0x1c] = (InventoryEncryption)0x1;
  return;
}
