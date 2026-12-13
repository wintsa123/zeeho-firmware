// 功能：构造 InventoryEncryption 对象。
// 名称：InventoryEncryption
// 地址：0x2c69fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryEncryption::InventoryEncryption(Aws::S3::Model::InventoryEncryption&&)
    */

InventoryEncryption * __thiscall
Aws::S3::Model::InventoryEncryption::InventoryEncryption
          (InventoryEncryption *this,InventoryEncryption *param_1)

{
  this[1] = param_1[1];
  SSEKMS::SSEKMS((SSEKMS *)(this + 4),(SSEKMS *)(param_1 + 4));
  this[0x20] = param_1[0x20];
  return this;
}
