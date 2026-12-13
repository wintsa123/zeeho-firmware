// 功能：构造 GetBucketInventoryConfigurationResult 对象。
// 名称：GetBucketInventoryConfigurationResult
// 地址：0x1e3d18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult() */

GetBucketInventoryConfigurationResult * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this)

{
  InventoryConfiguration::InventoryConfiguration((InventoryConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0xec));
  return this;
}
