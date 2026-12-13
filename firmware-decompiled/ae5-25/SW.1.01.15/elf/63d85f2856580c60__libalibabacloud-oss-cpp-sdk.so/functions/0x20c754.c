// 功能：构造 SetBucketEncryptionRequest 对象。
// 名称：SetBucketEncryptionRequest
// 地址：0x20c754
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::SetBucketEncryptionRequest(std::__cxx11::string
   const&, AlibabaCloud::OSS::SSEAlgorithm, std::__cxx11::string const&) */

SetBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::SetBucketEncryptionRequest::SetBucketEncryptionRequest
          (SetBucketEncryptionRequest *this,string *param_1,undefined4 param_3,string *param_4)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketEncryptionRequest_00274880;
  *(undefined4 *)(this + 0x74) = param_3;
  std::__cxx11::string::string((string *)(this + 0x78),param_4);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
