// 功能：析构 CreateSessionResult 对象。
// 名称：~CreateSessionResult
// 地址：0x2b1d72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionResult::~CreateSessionResult() */

CreateSessionResult * __thiscall
Aws::S3::Model::CreateSessionResult::~CreateSessionResult(CreateSessionResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x70));
  SessionCredentials::~SessionCredentials((SessionCredentials *)this);
  return this;
}
