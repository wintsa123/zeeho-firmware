// 功能：构造 GetBucketInventoryConfigurationResult 对象。
// 名称：GetBucketInventoryConfigurationResult
// 地址：0x1e3d3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketInventoryConfigurationResult * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  InventoryConfiguration::InventoryConfiguration((InventoryConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0xec));
  operator=(this,param_1);
  return this;
}
