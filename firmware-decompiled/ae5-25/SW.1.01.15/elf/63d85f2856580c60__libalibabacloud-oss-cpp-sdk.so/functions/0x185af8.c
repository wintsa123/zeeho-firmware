// 功能：析构 DeleteBucketLifecycleRequest 对象。
// 名称：~DeleteBucketLifecycleRequest
// 地址：0x185af8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketLifecycleRequest::~DeleteBucketLifecycleRequest() */

DeleteBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketLifecycleRequest::~DeleteBucketLifecycleRequest
          (DeleteBucketLifecycleRequest *this)

{
  ~DeleteBucketLifecycleRequest(this);
  operator_delete(this);
  return this;
}
