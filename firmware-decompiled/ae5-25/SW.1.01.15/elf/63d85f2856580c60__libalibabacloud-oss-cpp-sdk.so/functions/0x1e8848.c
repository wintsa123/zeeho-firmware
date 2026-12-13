// 功能：析构 GetBucketInventoryConfigurationRequest 对象。
// 名称：~GetBucketInventoryConfigurationRequest
// 地址：0x1e8848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::~GetBucketInventoryConfigurationRequest()
    */

GetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::~GetBucketInventoryConfigurationRequest
          (GetBucketInventoryConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketInventoryConfigurationRequest_00273dfc;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
