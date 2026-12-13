// 功能：构造 InventorySchedule 对象。
// 名称：InventorySchedule
// 地址：0x1f5ede
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventorySchedule::InventorySchedule(Aws::Utils::Xml::XmlNode const&) */

InventorySchedule * __thiscall
Aws::S3::Model::InventorySchedule::InventorySchedule(InventorySchedule *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (InventorySchedule)0x0;
  operator=(this,param_1);
  return this;
}
