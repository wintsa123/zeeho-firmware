// 功能：析构 DeleteBucketEncryptionRequest 对象。
// 名称：~DeleteBucketEncryptionRequest
// 地址：0x1e0320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest() */

DeleteBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest
          (DeleteBucketEncryptionRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketEncryptionRequest_00273a0c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
