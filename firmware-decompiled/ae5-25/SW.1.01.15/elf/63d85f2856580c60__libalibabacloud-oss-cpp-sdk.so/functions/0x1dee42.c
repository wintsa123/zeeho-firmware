// 功能：构造 CreateBucketRequest 对象。
// 名称：CreateBucketRequest
// 地址：0x1dee42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateBucketRequest::CreateBucketRequest(std::__cxx11::string const&,
   AlibabaCloud::OSS::StorageClass, AlibabaCloud::OSS::CannedAccessControlList) */

CreateBucketRequest * __thiscall
AlibabaCloud::OSS::CreateBucketRequest::CreateBucketRequest
          (CreateBucketRequest *this,string *param_1,undefined4 param_3,undefined4 param_4)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__CreateBucketRequest_0027392c;
  *(undefined4 *)(this + 0x74) = param_3;
  *(undefined4 *)(this + 0x78) = param_4;
  *(undefined4 *)(this + 0x7c) = 0;
  return this;
}
