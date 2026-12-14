// 功能：实现 sleep：执行同步、等待或加解锁操作；调用 QThread::sleep、nanosleep、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sleep
// 地址：0x414e187a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::sleep(unsigned long) */

void QThread::sleep(ulong param_1)

{
  int iVar1;
  int *piVar2;
  timespec tStack_10;

  tStack_10.tv_nsec = 0;
  tStack_10.tv_sec = param_1;
  do {
    iVar1 = nanosleep(&tStack_10,&tStack_10);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
