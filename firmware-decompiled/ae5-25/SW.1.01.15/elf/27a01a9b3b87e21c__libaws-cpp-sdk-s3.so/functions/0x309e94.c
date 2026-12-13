// 功能：析构 PutBucketInventoryConfigurationRequest 对象。
// 名称：~PutBucketInventoryConfigurationRequest
// 地址：0x309e94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketInventoryConfigurationRequest::~PutBucketInventoryConfigurationRequest()
    */

PutBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketInventoryConfigurationRequest::~PutBucketInventoryConfigurationRequest
          (PutBucketInventoryConfigurationRequest *this)

{
  ~PutBucketInventoryConfigurationRequest(this);
  operator_delete(this);
  return this;
}
