// 功能：析构 PutObjectLockConfigurationRequest 对象。
// 名称：~PutObjectLockConfigurationRequest
// 地址：0x3096ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationRequest::~PutObjectLockConfigurationRequest() */

PutObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::PutObjectLockConfigurationRequest::~PutObjectLockConfigurationRequest
          (PutObjectLockConfigurationRequest *this)

{
  ~PutObjectLockConfigurationRequest(this);
  operator_delete(this);
  return this;
}
