// 功能：构造 InventoryDestination 对象。
// 名称：InventoryDestination
// 地址：0x1f4be8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryDestination::InventoryDestination() */

InventoryDestination * __thiscall
Aws::S3::Model::InventoryDestination::InventoryDestination(InventoryDestination *this)

{
  InventoryS3BucketDestination::InventoryS3BucketDestination((InventoryS3BucketDestination *)this);
  this[0x84] = (InventoryDestination)0x0;
  return this;
}
