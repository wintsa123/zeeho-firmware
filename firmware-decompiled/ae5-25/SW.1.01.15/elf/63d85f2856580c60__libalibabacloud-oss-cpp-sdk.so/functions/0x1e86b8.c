// 功能：构造 GetBucketInventoryConfigurationRequest 对象。
// 名称：GetBucketInventoryConfigurationRequest
// 地址：0x1e86b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest(std::__cxx11::string
   const&) */

GetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest
          (GetBucketInventoryConfigurationRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketInventoryConfigurationRequest_00273dfc;
  std::__cxx11::string::string((string *)(this + 0x74));
  return this;
}
