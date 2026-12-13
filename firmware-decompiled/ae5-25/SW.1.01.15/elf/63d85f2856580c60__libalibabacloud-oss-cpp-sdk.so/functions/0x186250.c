// 功能：析构 PutObjectByUrlRequest 对象。
// 名称：~PutObjectByUrlRequest
// 地址：0x186250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectByUrlRequest::~PutObjectByUrlRequest() */

PutObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::PutObjectByUrlRequest::~PutObjectByUrlRequest(PutObjectByUrlRequest *this)

{
  ~PutObjectByUrlRequest(this);
  operator_delete(this);
  return this;
}
