// 功能：析构 GetBucketInventoryConfigurationResult 对象。
// 名称：~GetBucketInventoryConfigurationResult
// 地址：0x19cb3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult()
    */

GetBucketInventoryConfigurationResult * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this)

{
  *(undefined ***)this = &PTR__GetBucketInventoryConfigurationResult_00272bec;
  InventoryConfiguration::~InventoryConfiguration((InventoryConfiguration *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
