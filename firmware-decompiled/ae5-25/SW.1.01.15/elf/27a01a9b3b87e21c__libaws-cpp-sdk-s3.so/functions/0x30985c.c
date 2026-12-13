// 功能：析构 PutObjectAclRequest 对象。
// 名称：~PutObjectAclRequest
// 地址：0x30985c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::~PutObjectAclRequest() */

PutObjectAclRequest * __thiscall
Aws::S3::Model::PutObjectAclRequest::~PutObjectAclRequest(PutObjectAclRequest *this)

{
  ~PutObjectAclRequest(this);
  operator_delete(this);
  return this;
}
