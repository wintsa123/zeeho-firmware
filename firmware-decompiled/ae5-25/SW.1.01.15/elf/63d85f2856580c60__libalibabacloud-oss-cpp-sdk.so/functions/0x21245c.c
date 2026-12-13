// 功能：UploadPartRequest：设置 Content。
// 名称：setContent
// 地址：0x21245c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setContent(std::shared_ptr<std::iostream > const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setContent(UploadPartRequest *this,shared_ptr *param_1)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0xac),param_1);
  return;
}
