// 功能：析构 ListBucketInventoryConfigurationsRequest 对象。
// 名称：~ListBucketInventoryConfigurationsRequest
// 地址：0x1f906c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsRequest::~ListBucketInventoryConfigurationsRequest()
    */

ListBucketInventoryConfigurationsRequest * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsRequest::
~ListBucketInventoryConfigurationsRequest(ListBucketInventoryConfigurationsRequest *this)

{
  *(undefined ***)this = &PTR__ListBucketInventoryConfigurationsRequest_00274434;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
