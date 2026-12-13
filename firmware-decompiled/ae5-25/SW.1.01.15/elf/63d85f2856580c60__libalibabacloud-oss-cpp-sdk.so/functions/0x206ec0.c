// 功能：析构 ProcessObjectRequest 对象。
// 名称：~ProcessObjectRequest
// 地址：0x206ec0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::~ProcessObjectRequest() */

ProcessObjectRequest * __thiscall
AlibabaCloud::OSS::ProcessObjectRequest::~ProcessObjectRequest(ProcessObjectRequest *this)

{
  ~ProcessObjectRequest(this);
  operator_delete(this);
  return this;
}
