// 功能：析构 GetBucketLifecycleConfigurationResult 对象。
// 名称：~GetBucketLifecycleConfigurationResult
// 地址：0x2b86fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLifecycleConfigurationResult::~GetBucketLifecycleConfigurationResult()
    */

GetBucketLifecycleConfigurationResult * __thiscall
Aws::S3::Model::GetBucketLifecycleConfigurationResult::~GetBucketLifecycleConfigurationResult
          (GetBucketLifecycleConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xc));
  std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::~vector
            ((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *)
             this);
  return this;
}
