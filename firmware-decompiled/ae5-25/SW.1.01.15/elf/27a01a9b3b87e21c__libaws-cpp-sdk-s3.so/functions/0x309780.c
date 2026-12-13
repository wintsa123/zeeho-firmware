// 功能：析构 PutObjectLegalHoldRequest 对象。
// 名称：~PutObjectLegalHoldRequest
// 地址：0x309780
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLegalHoldRequest::~PutObjectLegalHoldRequest() */

PutObjectLegalHoldRequest * __thiscall
Aws::S3::Model::PutObjectLegalHoldRequest::~PutObjectLegalHoldRequest
          (PutObjectLegalHoldRequest *this)

{
  ~PutObjectLegalHoldRequest(this);
  operator_delete(this);
  return this;
}
