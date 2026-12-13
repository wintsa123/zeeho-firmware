// 功能：构造 InventoryConfiguration 对象。
// 名称：InventoryConfiguration
// 地址：0x2c6b60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration::InventoryConfiguration(Aws::S3::Model::InventoryConfiguration&&)
    */

InventoryConfiguration * __thiscall
Aws::S3::Model::InventoryConfiguration::InventoryConfiguration
          (InventoryConfiguration *this,InventoryConfiguration *param_1)

{
  undefined4 uVar1;

  InventoryDestination::InventoryDestination
            ((InventoryDestination *)this,(InventoryDestination *)param_1);
  this[0x88] = param_1[0x88];
  this[0x89] = param_1[0x89];
  this[0x8a] = param_1[0x8a];
  InventoryFilter::InventoryFilter
            ((InventoryFilter *)(this + 0x8c),(InventoryFilter *)(param_1 + 0x8c));
  this[0xa8] = param_1[0xa8];
  std::__cxx11::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  this[0xc4] = param_1[0xc4];
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  this[0xcc] = param_1[0xcc];
  std::
  vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  ::vector((vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
            *)(this + 0xd0),(vector *)(param_1 + 0xd0));
  this[0xdc] = param_1[0xdc];
  uVar1 = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xe4) = uVar1;
  this[0xe8] = param_1[0xe8];
  return this;
}
