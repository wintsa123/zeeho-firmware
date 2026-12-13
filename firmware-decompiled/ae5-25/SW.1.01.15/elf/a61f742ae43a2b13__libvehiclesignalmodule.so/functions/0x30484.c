// 功能：返回表达式 this + 0x4c 的值。
// 名称：GetContinueRequestHandler
// 地址：0x30484
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetContinueRequestHandler() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetContinueRequestHandler(AmazonWebServiceRequest *this)

{
  return this + 0x4c;
}
