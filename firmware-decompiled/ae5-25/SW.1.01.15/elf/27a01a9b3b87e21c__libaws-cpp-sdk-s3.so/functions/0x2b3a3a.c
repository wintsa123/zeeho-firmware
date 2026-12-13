// 功能：析构 InventoryDestination 对象。
// 名称：~InventoryDestination
// 地址：0x2b3a3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryDestination::~InventoryDestination() */

InventoryDestination * __thiscall
Aws::S3::Model::InventoryDestination::~InventoryDestination(InventoryDestination *this)

{
  InventoryS3BucketDestination::~InventoryS3BucketDestination((InventoryS3BucketDestination *)this);
  return this;
}
