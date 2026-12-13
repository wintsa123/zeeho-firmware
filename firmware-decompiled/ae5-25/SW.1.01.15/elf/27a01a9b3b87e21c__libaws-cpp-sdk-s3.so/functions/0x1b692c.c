// 功能：通过过程链接表转发对 Aws::Utils::Outcome::Outcome 的调用。
// 名称：Outcome
// 地址：0x1b692c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
::Outcome(Outcome<Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult,Aws::S3::S3Error>
          *this,Outcome *param_1)

{
  Outcome(this,param_1);
  return;
}
