// 功能：功能未能确认；可见对 UploadPartCopyResult、OssError 的调用。
// 名称：FUN_0017bd1c
// 地址：0x17bd1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017bd1c(int param_1)

{
  AlibabaCloud::OSS::UploadPartCopyResult::~UploadPartCopyResult
            ((UploadPartCopyResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
