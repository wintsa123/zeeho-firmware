// 功能：构造 GetBucketAccelerateConfigurationResult 对象。
// 名称：GetBucketAccelerateConfigurationResult
// 地址：0x2c4fc2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationResult::GetBucketAccelerateConfigurationResult(Aws::S3::Model::GetBucketAccelerateConfigurationResult&&)
    */

GetBucketAccelerateConfigurationResult * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationResult::GetBucketAccelerateConfigurationResult
          (GetBucketAccelerateConfigurationResult *this,
          GetBucketAccelerateConfigurationResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return this;
}
