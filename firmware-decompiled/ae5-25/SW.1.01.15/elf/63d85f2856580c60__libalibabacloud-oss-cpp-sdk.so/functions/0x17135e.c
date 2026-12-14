// 功能：实现 UploadPartCopy：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssClient::UploadPartCopy、FUN_0017cf3a、FUN_0018ed56，返回处理结果。
// 名称：UploadPartCopy
// 地址：0x17135e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::UploadPartCopy(AlibabaCloud::OSS::UploadPartCopyRequest const&)
   const */

UploadPartCopyRequest * AlibabaCloud::OSS::OssClient::UploadPartCopy(UploadPartCopyRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018ed56(param_1,uVar1,in_r2);
  return param_1;
}
