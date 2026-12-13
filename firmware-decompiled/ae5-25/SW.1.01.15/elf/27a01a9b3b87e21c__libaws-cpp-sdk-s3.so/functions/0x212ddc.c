// 功能：构造 PutObjectLockConfigurationResult 对象。
// 名称：PutObjectLockConfigurationResult
// 地址：0x212ddc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationResult::PutObjectLockConfigurationResult() */

PutObjectLockConfigurationResult * __thiscall
Aws::S3::Model::PutObjectLockConfigurationResult::PutObjectLockConfigurationResult
          (PutObjectLockConfigurationResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
