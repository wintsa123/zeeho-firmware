// 功能：构造 GetBucketIntelligentTieringConfigurationResult 对象。
// 名称：GetBucketIntelligentTieringConfigurationResult
// 地址：0x2c6660
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::GetBucketIntelligentTieringConfigurationResult(Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult&&)
    */

GetBucketIntelligentTieringConfigurationResult * __thiscall
Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::
GetBucketIntelligentTieringConfigurationResult
          (GetBucketIntelligentTieringConfigurationResult *this,
          GetBucketIntelligentTieringConfigurationResult *param_1)

{
  IntelligentTieringConfiguration::IntelligentTieringConfiguration
            ((IntelligentTieringConfiguration *)this,(IntelligentTieringConfiguration *)param_1);
  std::__cxx11::string::string((string *)(this + 0xc0),(string *)(param_1 + 0xc0));
  return this;
}
