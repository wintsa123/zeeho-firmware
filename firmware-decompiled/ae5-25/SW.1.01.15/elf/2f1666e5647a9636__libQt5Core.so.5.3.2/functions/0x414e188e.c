// 功能：功能未能确认；可见对 nanosleep、__errno_location 的调用。
// 名称：msleep
// 地址：0x414e188e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::msleep(unsigned long) */

void QThread::msleep(ulong param_1)

{
  int iVar1;
  int *piVar2;
  timespec tStack_10;

  tStack_10.tv_sec = param_1 / 1000;
  tStack_10.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar1 = nanosleep(&tStack_10,&tStack_10);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
