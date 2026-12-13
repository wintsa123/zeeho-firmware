// 功能：功能未能确认；可见对 time、ctime 的调用。
// 名称：AddDateTimeInfo
// 地址：0x43634
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::AddDateTimeInfo(char*) const */

int webrtc::TracePosix::AddDateTimeInfo(char *param_1)

{
  char *param2;
  size_t sVar1;
  char *in_r1;
  char cVar2;
  size_t sVar3;
  bool bVar4;
  time_t atStack_14 [2];

  time(atStack_14);
  param2 = ctime(atStack_14);
  sprintf(in_r1,"Local Date: %s",param2);
  sVar1 = strlen(in_r1);
  sVar3 = sVar1 - 1;
  cVar2 = in_r1[sVar3];
  bVar4 = cVar2 == '\n';
  if (bVar4) {
    cVar2 = '\0';
    sVar1 = sVar3;
  }
  if (bVar4) {
    in_r1[sVar3] = cVar2;
  }
  return sVar1 + 1;
}
