// 功能：构造 InventoryEncryption 对象。
// 名称：InventoryEncryption
// 地址：0x1f4d6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryEncryption::InventoryEncryption(Aws::Utils::Xml::XmlNode const&) */

InventoryEncryption * __thiscall
Aws::S3::Model::InventoryEncryption::InventoryEncryption(InventoryEncryption *this,XmlNode *param_1)

{
  SSES3::SSES3((SSES3 *)this);
  this[1] = (InventoryEncryption)0x0;
  SSEKMS::SSEKMS((SSEKMS *)(this + 4));
  this[0x20] = (InventoryEncryption)0x0;
  operator=(this,param_1);
  return this;
}
