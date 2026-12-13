// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2c9e02
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetBucketWebsiteResult,
   Aws::S3::S3Error>::Outcome(Aws::Utils::Outcome<Aws::S3::Model::GetBucketWebsiteResult,
   Aws::S3::S3Error>&&) */

Outcome<Aws::S3::Model::GetBucketWebsiteResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetBucketWebsiteResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::S3::Model::GetBucketWebsiteResult,Aws::S3::S3Error> *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::S3::Model::GetBucketWebsiteResult&>((GetBucketWebsiteResult *)param_1);
  S3::Model::GetBucketWebsiteResult::GetBucketWebsiteResult
            ((GetBucketWebsiteResult *)this,(GetBucketWebsiteResult *)ptVar1);
  ptVar2 = std::move<Aws::S3::S3Error&>((S3Error *)(param_1 + 0x80));
  S3::S3Error::S3Error((S3Error *)(this + 0x80),(S3Error *)ptVar2);
  this[300] = *(Outcome<Aws::S3::Model::GetBucketWebsiteResult,Aws::S3::S3Error> *)(param_1 + 300);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0x130));
  *(undefined4 *)(this + 0x130) = *(undefined4 *)ptVar3;
  return this;
}
