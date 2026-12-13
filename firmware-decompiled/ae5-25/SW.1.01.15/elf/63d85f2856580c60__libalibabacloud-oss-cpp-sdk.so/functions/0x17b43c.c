// 功能：析构 OssObjectRequest 对象。
// 名称：~OssObjectRequest
// 地址：0x17b43c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::~OssObjectRequest() */

OssObjectRequest * __thiscall
AlibabaCloud::OSS::OssObjectRequest::~OssObjectRequest(OssObjectRequest *this)

{
  ~OssObjectRequest(this);
  operator_delete(this);
  return this;
}
