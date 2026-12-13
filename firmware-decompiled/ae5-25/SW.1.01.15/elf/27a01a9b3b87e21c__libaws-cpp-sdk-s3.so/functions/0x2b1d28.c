// 功能：功能未能确认；可见对 SetBucket 的调用。
// 名称：WithBucket
// 地址：0x2b1d28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::WithBucket(std::__cxx11::string const&) */

CreateSessionRequest * __thiscall
Aws::S3::Model::CreateSessionRequest::WithBucket(CreateSessionRequest *this,string *param_1)

{
  SetBucket(this,param_1);
  return this;
}
