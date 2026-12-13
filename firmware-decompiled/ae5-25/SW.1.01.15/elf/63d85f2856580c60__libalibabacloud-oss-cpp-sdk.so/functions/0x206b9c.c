// 功能：PostVodPlaylistRequest：设置 EndTime。
// 名称：setEndTime
// 地址：0x206b9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::setEndTime(unsigned long long) */

void AlibabaCloud::OSS::PostVodPlaylistRequest::setEndTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0xb0) = in_r2;
  *(undefined4 *)((int)param_1 + 0xb4) = in_r3;
  return;
}
