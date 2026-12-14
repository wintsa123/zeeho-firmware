// 功能：实现 ListLiveChannel：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListLiveChannel、FUN_0017cf3a、FUN_001907e0，返回处理结果。
// 名称：ListLiveChannel
// 地址：0x172882
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListLiveChannel(AlibabaCloud::OSS::ListLiveChannelRequest const&)
   const */

ListLiveChannelRequest *
AlibabaCloud::OSS::OssClient::ListLiveChannel(ListLiveChannelRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001907e0(param_1,uVar1,in_r2);
  return param_1;
}
