// 功能：析构 DeleteBucketIntelligentTieringConfigurationRequest 对象。
// 名称：~DeleteBucketIntelligentTieringConfigurationRequest
// 地址：0x30bd38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::~DeleteBucketIntelligentTieringConfigurationRequest()
    */

DeleteBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::
~DeleteBucketIntelligentTieringConfigurationRequest
          (DeleteBucketIntelligentTieringConfigurationRequest *this)

{
  ~DeleteBucketIntelligentTieringConfigurationRequest(this);
  operator_delete(this);
  return this;
}
