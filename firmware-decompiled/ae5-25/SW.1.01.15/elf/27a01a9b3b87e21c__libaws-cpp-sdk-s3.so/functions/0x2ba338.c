// 功能：析构 PutObjectLockConfigurationResult 对象。
// 名称：~PutObjectLockConfigurationResult
// 地址：0x2ba338
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationResult::~PutObjectLockConfigurationResult() */

PutObjectLockConfigurationResult * __thiscall
Aws::S3::Model::PutObjectLockConfigurationResult::~PutObjectLockConfigurationResult
          (PutObjectLockConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
