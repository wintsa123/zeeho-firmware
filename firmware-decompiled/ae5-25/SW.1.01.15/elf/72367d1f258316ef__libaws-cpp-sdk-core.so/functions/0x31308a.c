// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：GetServiceSpecificParameters
// 地址：0x31308a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetServiceSpecificParameters() const */

shared_ptr<Aws::Http::ServiceSpecificParameters> *
Aws::AmazonWebServiceRequest::GetServiceSpecificParameters(void)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            (in_r0,(shared_ptr *)(in_r1 + 0x7c));
  return in_r0;
}
