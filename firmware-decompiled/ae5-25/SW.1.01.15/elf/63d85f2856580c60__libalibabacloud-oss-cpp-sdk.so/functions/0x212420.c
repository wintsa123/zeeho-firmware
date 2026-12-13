// 功能：UploadPartRequest：设置 PartNumber。
// 名称：setPartNumber
// 地址：0x212420
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setPartNumber(int) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setPartNumber(UploadPartRequest *this,int param_1)

{
  *(int *)(this + 0x90) = param_1;
  return;
}
