// 功能：返回表达式 this + 0x1c 的值。
// 名称：GetResponseStreamFactory
// 地址：0x3a6c64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetResponseStreamFactory() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetResponseStreamFactory(AmazonWebServiceRequest *this)

{
  return this + 0x1c;
}
