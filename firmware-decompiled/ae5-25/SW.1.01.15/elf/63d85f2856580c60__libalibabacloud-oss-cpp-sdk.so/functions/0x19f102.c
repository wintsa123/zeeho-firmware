// 功能：返回表达式 this + 0x20 的值。
// 名称：ResponseStreamFactory
// 地址：0x19f102
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory() const */

ServiceRequest * __thiscall
AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory(ServiceRequest *this)

{
  return this + 0x20;
}
