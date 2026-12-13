// 功能：返回表达式 this + 0x3c 的值。
// 名称：GetDataSentEventHandler
// 地址：0x312f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetDataSentEventHandler() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetDataSentEventHandler(AmazonWebServiceRequest *this)

{
  return this + 0x3c;
}
