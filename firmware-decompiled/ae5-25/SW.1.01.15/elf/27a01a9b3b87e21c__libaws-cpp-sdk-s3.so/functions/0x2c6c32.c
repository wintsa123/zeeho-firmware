// 功能：构造 GetBucketInventoryConfigurationResult 对象。
// 名称：GetBucketInventoryConfigurationResult
// 地址：0x2c6c32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult(Aws::S3::Model::GetBucketInventoryConfigurationResult&&)
    */

GetBucketInventoryConfigurationResult * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this,
          GetBucketInventoryConfigurationResult *param_1)

{
  InventoryConfiguration::InventoryConfiguration
            ((InventoryConfiguration *)this,(InventoryConfiguration *)param_1);
  std::__cxx11::string::string((string *)(this + 0xec),(string *)(param_1 + 0xec));
  return this;
}
