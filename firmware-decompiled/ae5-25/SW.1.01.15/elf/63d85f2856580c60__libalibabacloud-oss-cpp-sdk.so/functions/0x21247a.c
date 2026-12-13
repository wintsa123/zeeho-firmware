// 功能：UploadPartRequest：设置 Conetent。
// 名称：setConetent
// 地址：0x21247a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setConetent(std::shared_ptr<std::iostream > const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setConetent(UploadPartRequest *this,shared_ptr *param_1)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0xac),param_1);
  return;
}
