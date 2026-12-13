// 功能：功能未能确认；可见对 shared_ptr、UploadPartCopyRequest 的调用。
// 名称：FUN_00171cd4
// 地址：0x171cd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00171cd4(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x188));
  FUN_0017c454(param_1 + 0x178);
  AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 8));
  return param_1;
}
