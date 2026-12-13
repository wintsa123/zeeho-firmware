// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：GetBody
// 地址：0x2b1a30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::GetBody() const */

shared_ptr<std::iostream> * Aws::AmazonStreamingWebServiceRequest::GetBody(void)

{
  shared_ptr<std::iostream> *in_r0;
  int in_r1;

  std::shared_ptr<std::iostream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x84));
  return in_r0;
}
