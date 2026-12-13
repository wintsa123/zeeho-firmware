// 功能：构造 DeleteBucketTaggingRequest 对象。
// 名称：DeleteBucketTaggingRequest
// 地址：0x1e0a48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketTaggingRequest::DeleteBucketTaggingRequest(std::__cxx11::string
   const&) */

DeleteBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketTaggingRequest::DeleteBucketTaggingRequest
          (DeleteBucketTaggingRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketTaggingRequest_00273b5c;
  Tagging::Tagging((Tagging *)(this + 0x74));
  return this;
}
