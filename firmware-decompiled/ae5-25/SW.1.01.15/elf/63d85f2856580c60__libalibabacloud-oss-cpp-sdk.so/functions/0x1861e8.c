// 功能：析构 GetObjectByUrlRequest 对象。
// 名称：~GetObjectByUrlRequest
// 地址：0x1861e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::~GetObjectByUrlRequest() */

GetObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::GetObjectByUrlRequest::~GetObjectByUrlRequest(GetObjectByUrlRequest *this)

{
  ~GetObjectByUrlRequest(this);
  operator_delete(this);
  return this;
}
