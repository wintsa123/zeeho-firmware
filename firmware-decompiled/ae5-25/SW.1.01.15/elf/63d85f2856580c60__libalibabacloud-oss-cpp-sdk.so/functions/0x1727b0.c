// 功能：实现 PostVodPlaylist：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PostVodPlaylist、FUN_0017cf3a、FUN_0019015c，返回处理结果。
// 名称：PostVodPlaylist
// 地址：0x1727b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PostVodPlaylist(AlibabaCloud::OSS::PostVodPlaylistRequest const&)
   const */

PostVodPlaylistRequest *
AlibabaCloud::OSS::OssClient::PostVodPlaylist(PostVodPlaylistRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0019015c(param_1,uVar1,in_r2);
  return param_1;
}
