// 功能：PutLiveChannelRequest：设置 Interval。
// 名称：setInterval
// 地址：0x207074
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setInterval(unsigned long long) */

void AlibabaCloud::OSS::PutLiveChannelRequest::setInterval(ulonglong param_1)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  iVar1 = (int)param_1;
  *(undefined4 *)(iVar1 + 0x130) = in_r2;
  *(undefined4 *)(iVar1 + 0x134) = in_r3;
  *(undefined1 *)(iVar1 + 0x138) = 1;
  return;
}
