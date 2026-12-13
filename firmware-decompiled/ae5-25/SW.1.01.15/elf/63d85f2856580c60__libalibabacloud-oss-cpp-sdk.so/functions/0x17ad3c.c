// 功能：析构 ServiceRequest 对象。
// 名称：~ServiceRequest
// 地址：0x17ad3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::~ServiceRequest() */

ServiceRequest * __thiscall AlibabaCloud::OSS::ServiceRequest::~ServiceRequest(ServiceRequest *this)

{
  ~ServiceRequest(this);
  operator_delete(this);
  return this;
}
