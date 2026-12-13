// 功能：析构 PutObjectRequest 对象。
// 名称：~PutObjectRequest
// 地址：0x31840
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::~PutObjectRequest() */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::~PutObjectRequest(PutObjectRequest *this)

{
  ~PutObjectRequest(this);
  operator_delete(this);
  return this;
}
