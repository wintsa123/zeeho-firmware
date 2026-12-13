// 功能：构造 Outcome 对象。
// 名称：Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
// 地址：0x2d05ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::PutObjectLockConfigurationResult,
   Aws::S3::S3Error>::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,
   0>(Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

Outcome<Aws::S3::Model::PutObjectLockConfigurationResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::PutObjectLockConfigurationResult,Aws::S3::S3Error>::
Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
          (Outcome<Aws::S3::Model::PutObjectLockConfigurationResult,Aws::S3::S3Error> *this,
          AWSError *param_1)

{
  AWSError *pAVar1;

  S3::Model::PutObjectLockConfigurationResult::PutObjectLockConfigurationResult
            ((PutObjectLockConfigurationResult *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_1);
  S3::S3Error::S3Error((S3Error *)(this + 0x1c),pAVar1);
  this[200] = (Outcome<Aws::S3::Model::PutObjectLockConfigurationResult,Aws::S3::S3Error>)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  return this;
}
