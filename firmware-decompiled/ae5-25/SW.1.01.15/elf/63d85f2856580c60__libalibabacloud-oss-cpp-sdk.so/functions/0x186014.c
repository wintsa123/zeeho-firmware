// 功能：析构 PutObjectRequest 对象。
// 名称：~PutObjectRequest
// 地址：0x186014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest() */

PutObjectRequest * __thiscall
AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(PutObjectRequest *this)

{
  ~PutObjectRequest(this);
  operator_delete(this);
  return this;
}
