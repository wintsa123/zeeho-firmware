// 功能：功能未能确认；终端的加锁路径（tty_lock_interruptible），调用 warn_slowpath_fmt、warn_slowpath_null、mutex_lock_interruptible。
// 名称：tty_lock_interruptible
// 地址：0xc0558da0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_lock_interruptible(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*param_1 != 0x5401) {
    warn_slowpath_fmt("drivers/tty/tty_mutex.c",0x1a,"L Bad %p\n",param_1,param_4);
    return -5;
  }
  if (param_1 != (int *)0x0) {
    piVar3 = param_1 + 1;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347ea == '\0')) {
      DAT_c08347ea = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  iVar2 = mutex_lock_interruptible(param_1 + 0x10);
  if (iVar2 == 0) {
    return 0;
  }
  tty_kref_put(param_1);
  return iVar2;
}
