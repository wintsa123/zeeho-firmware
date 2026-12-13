// 功能：功能未能确认；可见对 UploadPartCopyRequest 的调用。
// 名称：FUN_00172496
// 地址：0x172496
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00172496(int param_1)

{
  AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 8));
  return param_1;
}
