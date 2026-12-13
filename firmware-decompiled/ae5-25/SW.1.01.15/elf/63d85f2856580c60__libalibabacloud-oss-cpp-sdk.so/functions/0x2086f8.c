// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：Body
// 地址：0x2086f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::Body() const */

shared_ptr<std::iostream> * AlibabaCloud::OSS::PutObjectRequest::Body(void)

{
  shared_ptr<std::iostream> *in_r0;
  int in_r1;

  std::shared_ptr<std::iostream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x90));
  return in_r0;
}
