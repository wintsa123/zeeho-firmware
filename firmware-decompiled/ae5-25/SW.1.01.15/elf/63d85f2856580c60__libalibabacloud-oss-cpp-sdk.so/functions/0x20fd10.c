// 功能：构造 SetBucketTaggingRequest 对象。
// 名称：SetBucketTaggingRequest
// 地址：0x20fd10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketTaggingRequest::SetBucketTaggingRequest(std::__cxx11::string const&)
    */

SetBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketTaggingRequest::SetBucketTaggingRequest
          (SetBucketTaggingRequest *this,string *param_1)

{
  Tagging aTStack_14 [12];

  Tagging::Tagging(aTStack_14);
  SetBucketTaggingRequest(this,param_1,aTStack_14);
  Tagging::~Tagging(aTStack_14);
  return this;
}
