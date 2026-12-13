// 功能：返回表达式 this + 0x5c 的值。
// 名称：GetRequestSignedHandler
// 地址：0x30478
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetRequestSignedHandler() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetRequestSignedHandler(AmazonWebServiceRequest *this)

{
  return this + 0x5c;
}
