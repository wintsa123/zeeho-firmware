// 功能：返回表达式 this + 0x6c 的值。
// 名称：GetRequestRetryHandler
// 地址：0x312fb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetRequestRetryHandler() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetRequestRetryHandler(AmazonWebServiceRequest *this)

{
  return this + 0x6c;
}
