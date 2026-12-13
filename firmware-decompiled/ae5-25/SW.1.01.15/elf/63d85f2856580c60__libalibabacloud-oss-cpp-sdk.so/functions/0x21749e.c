// 功能：功能未能确认；可见对 CompleteMultipartUploadResult、OssError 的调用。
// 名称：FUN_0021749e
// 地址：0x21749e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0021749e(int param_1)

{
  AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult
            ((CompleteMultipartUploadResult *)(param_1 + 0x68));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
