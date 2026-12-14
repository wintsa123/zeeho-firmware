// 功能：拷贝返回流式请求对象成员 +0x84 中的请求体流共享指针
// 名称：GetBody
// 地址：0x314798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::GetBody() const */

shared_ptr<std::iostream> * Aws::AmazonStreamingWebServiceRequest::GetBody(void)

{
  shared_ptr<std::iostream> *in_r0;
  int in_r1;

  std::shared_ptr<std::iostream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x84));
  return in_r0;
}
