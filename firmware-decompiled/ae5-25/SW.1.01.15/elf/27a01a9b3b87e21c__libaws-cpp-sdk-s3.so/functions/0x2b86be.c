// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x2b86be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetBucketInventoryConfigurationResult,
   Aws::S3::S3Error>::~Outcome() */

Outcome<Aws::S3::Model::GetBucketInventoryConfigurationResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetBucketInventoryConfigurationResult,Aws::S3::S3Error>::
~Outcome(Outcome<Aws::S3::Model::GetBucketInventoryConfigurationResult,Aws::S3::S3Error> *this)

{
  S3::S3Error::~S3Error((S3Error *)(this + 0x104));
  S3::Model::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult
            ((GetBucketInventoryConfigurationResult *)this);
  return this;
}
