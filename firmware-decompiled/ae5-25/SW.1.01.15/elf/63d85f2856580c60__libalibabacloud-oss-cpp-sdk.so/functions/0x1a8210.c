// 功能：功能未能确认；可见对 InitiateMultipartUploadResult、OssError 的调用。
// 名称：FUN_001a8210
// 地址：0x1a8210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001a8210(int param_1)

{
  AlibabaCloud::OSS::InitiateMultipartUploadResult::~InitiateMultipartUploadResult
            ((InitiateMultipartUploadResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
