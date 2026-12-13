// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2c6692
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,
   Aws::S3::S3Error>::Outcome(Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,
   Aws::S3::S3Error>&&) */

Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error> *
__thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
::Outcome(Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
          *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult&>
                     ((GetBucketIntelligentTieringConfigurationResult *)param_1);
  S3::Model::GetBucketIntelligentTieringConfigurationResult::
  GetBucketIntelligentTieringConfigurationResult
            ((GetBucketIntelligentTieringConfigurationResult *)this,
             (GetBucketIntelligentTieringConfigurationResult *)ptVar1);
  ptVar2 = std::move<Aws::S3::S3Error&>((S3Error *)(param_1 + 0xd8));
  S3::S3Error::S3Error((S3Error *)(this + 0xd8),(S3Error *)ptVar2);
  this[0x184] = *(Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
                  *)(param_1 + 0x184);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0x188));
  *(undefined4 *)(this + 0x188) = *(undefined4 *)ptVar3;
  return this;
}
