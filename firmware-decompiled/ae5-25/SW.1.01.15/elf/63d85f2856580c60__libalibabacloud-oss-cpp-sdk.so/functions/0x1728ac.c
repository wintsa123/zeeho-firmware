// 功能：实现 DeleteLiveChannel：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteLiveChannel、FUN_0017cf3a、FUN_0019099c，返回处理结果。
// 名称：DeleteLiveChannel
// 地址：0x1728ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteLiveChannel(AlibabaCloud::OSS::DeleteLiveChannelRequest
   const&) const */

DeleteLiveChannelRequest *
AlibabaCloud::OSS::OssClient::DeleteLiveChannel(DeleteLiveChannelRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0019099c(param_1,uVar1,in_r2);
  return param_1;
}
