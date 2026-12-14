// 功能：实现 SetBucket：设置、写入或发送数据；调用 Aws::S3::Model::CreateSessionRequest::SetBucket，返回处理结果。
// 名称：SetBucket
// 地址：0x2b1d02
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::SetBucket(std::__cxx11::string const&) */

void __thiscall
Aws::S3::Model::CreateSessionRequest::SetBucket(CreateSessionRequest *this,string *param_1)

{
  this[0xa4] = (CreateSessionRequest)0x1;
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  return;
}
