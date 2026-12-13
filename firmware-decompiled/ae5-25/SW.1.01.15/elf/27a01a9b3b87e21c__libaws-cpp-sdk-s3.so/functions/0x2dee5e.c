// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2dee5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error>::Outcome() */

Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error> *
__thiscall
Aws::Utils::
Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
           *this)

{
  S3::Model::ListBucketIntelligentTieringConfigurationsResult::
  ListBucketIntelligentTieringConfigurationsResult
            ((ListBucketIntelligentTieringConfigurationsResult *)this);
  S3::S3Error::S3Error((S3Error *)(this + 0x58));
  this[0x104] = (Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                 )0x0;
  *(undefined4 *)(this + 0x108) = 0;
  return this;
}
