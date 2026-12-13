// 功能：析构 GetObjectRequest 对象。
// 名称：~GetObjectRequest
// 地址：0x185fac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest() */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest(GetObjectRequest *this)

{
  ~GetObjectRequest(this);
  operator_delete(this);
  return this;
}
