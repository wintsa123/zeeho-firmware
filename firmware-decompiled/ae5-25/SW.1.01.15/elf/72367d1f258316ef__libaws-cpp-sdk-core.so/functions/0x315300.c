// 功能：功能未能确认；可见对 vector 的调用。
// 名称：GetEndpointContextParams
// 地址：0x315300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetEndpointContextParams() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetEndpointContextParams(AmazonWebServiceRequest *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  vector((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          *)this);
  return this;
}
