// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult、AlibabaCloud::OSS::OssError::~OssError，读写参数对象字段，返回处理结果。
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
