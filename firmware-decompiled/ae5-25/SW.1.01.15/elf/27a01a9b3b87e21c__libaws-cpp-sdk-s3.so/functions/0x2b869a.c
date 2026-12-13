// 功能：析构 GetBucketInventoryConfigurationResult 对象。
// 名称：~GetBucketInventoryConfigurationResult
// 地址：0x2b869a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult()
    */

GetBucketInventoryConfigurationResult * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xec));
  InventoryConfiguration::~InventoryConfiguration((InventoryConfiguration *)this);
  return this;
}
