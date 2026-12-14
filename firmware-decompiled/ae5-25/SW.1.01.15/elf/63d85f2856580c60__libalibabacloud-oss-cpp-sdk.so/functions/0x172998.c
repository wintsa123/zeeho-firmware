// 功能：实现 ResumableDownloadObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ResumableDownloadObject、FUN_0017cf3a、FUN_0018fa78，返回处理结果。
// 名称：ResumableDownloadObject
// 地址：0x172998
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ResumableDownloadObject(AlibabaCloud::OSS::DownloadObjectRequest
   const&) const */

DownloadObjectRequest *
AlibabaCloud::OSS::OssClient::ResumableDownloadObject(DownloadObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018fa78(param_1,uVar1,in_r2);
  return param_1;
}
