// 功能：析构 InventoryConfiguration 对象。
// 名称：~InventoryConfiguration
// 地址：0x2b3a6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration::~InventoryConfiguration() */

InventoryConfiguration * __thiscall
Aws::S3::Model::InventoryConfiguration::~InventoryConfiguration(InventoryConfiguration *this)

{
  std::
  vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  ::~vector((vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
             *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xac));
  InventoryFilter::~InventoryFilter((InventoryFilter *)(this + 0x8c));
  InventoryDestination::~InventoryDestination((InventoryDestination *)this);
  return this;
}
