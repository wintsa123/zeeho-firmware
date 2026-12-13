// 功能：功能未能确认；可见对 calculateFrameTimeSpan、DataMemoryBarrier 的调用。
// 名称：reduceCacheFrameCount
// 地址：0x40624
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::reduceCacheFrameCount(int) */

void ECSDKFrameWork::ECAudioPlayBuffer::reduceCacheFrameCount(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)(param_1 + 0x15) == '\0') {
    return;
  }
  iVar2 = calculateFrameTimeSpan(param_1);
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(param_1 + 0x18);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 - iVar2;
  DataMemoryBarrier(0x1b);
  return;
}
