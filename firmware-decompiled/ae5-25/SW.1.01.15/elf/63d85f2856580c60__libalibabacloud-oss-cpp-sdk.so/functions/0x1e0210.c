// 功能：构造 DeleteBucketEncryptionRequest 对象。
// 名称：DeleteBucketEncryptionRequest
// 地址：0x1e0210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketEncryptionRequest::DeleteBucketEncryptionRequest(std::__cxx11::string
   const&) */

DeleteBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketEncryptionRequest::DeleteBucketEncryptionRequest
          (DeleteBucketEncryptionRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketEncryptionRequest_00273a0c;
  return this;
}
