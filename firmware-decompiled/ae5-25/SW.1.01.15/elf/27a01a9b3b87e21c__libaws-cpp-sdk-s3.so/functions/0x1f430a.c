// 功能：构造 InventoryConfiguration 对象。
// 名称：InventoryConfiguration
// 地址：0x1f430a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration::InventoryConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

InventoryConfiguration * __thiscall
Aws::S3::Model::InventoryConfiguration::InventoryConfiguration
          (InventoryConfiguration *this,XmlNode *param_1)

{
  InventoryDestination::InventoryDestination((InventoryDestination *)this);
  this[0x88] = (InventoryConfiguration)0x0;
  this[0x89] = (InventoryConfiguration)0x0;
  this[0x8a] = (InventoryConfiguration)0x0;
  InventoryFilter::InventoryFilter((InventoryFilter *)(this + 0x8c));
  this[0xa8] = (InventoryConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0xac));
  this[0xc4] = (InventoryConfiguration)0x0;
  *(undefined4 *)(this + 200) = 0;
  this[0xcc] = (InventoryConfiguration)0x0;
  std::
  vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  ::vector((vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
            *)(this + 0xd0));
  this[0xdc] = (InventoryConfiguration)0x0;
  InventorySchedule::InventorySchedule((InventorySchedule *)(this + 0xe0));
  this[0xe8] = (InventoryConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
