// 功能：GetVodPlaylistRequest：设置 StartTime。
// 名称：setStartTime
// 地址：0x1f5b30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::setStartTime(unsigned long long) */

void AlibabaCloud::OSS::GetVodPlaylistRequest::setStartTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x90) = in_r2;
  *(undefined4 *)((int)param_1 + 0x94) = in_r3;
  return;
}
