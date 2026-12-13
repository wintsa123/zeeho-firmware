// 功能：GetVodPlaylistRequest：设置 EndTime。
// 名称：setEndTime
// 地址：0x1f5b52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::setEndTime(unsigned long long) */

void AlibabaCloud::OSS::GetVodPlaylistRequest::setEndTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x98) = in_r2;
  *(undefined4 *)((int)param_1 + 0x9c) = in_r3;
  return;
}
