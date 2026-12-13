// 功能：析构 SetBucketInventoryConfigurationRequest 对象。
// 名称：~SetBucketInventoryConfigurationRequest
// 地址：0x20d8ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::~SetBucketInventoryConfigurationRequest()
    */

SetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::~SetBucketInventoryConfigurationRequest
          (SetBucketInventoryConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketInventoryConfigurationRequest_002748b8;
  InventoryConfiguration::~InventoryConfiguration((InventoryConfiguration *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
