// 功能：析构 DeleteBucketRequest 对象。
// 名称：~DeleteBucketRequest
// 地址：0x185708
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketRequest::~DeleteBucketRequest() */

DeleteBucketRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketRequest::~DeleteBucketRequest(DeleteBucketRequest *this)

{
  ~DeleteBucketRequest(this);
  operator_delete(this);
  return this;
}
