// 功能：析构 DeleteBucketPolicyRequest 对象。
// 名称：~DeleteBucketPolicyRequest
// 地址：0x1e0890
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketPolicyRequest::~DeleteBucketPolicyRequest() */

DeleteBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketPolicyRequest::~DeleteBucketPolicyRequest
          (DeleteBucketPolicyRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketPolicyRequest_00273aec;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
