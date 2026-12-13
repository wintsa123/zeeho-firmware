// 功能：功能未能确认；终端的加锁路径（tty_lock），调用 warn_slowpath_fmt、warn_slowpath_null、mutex_lock。
// 名称：tty_lock
// 地址：0xc0558ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_lock(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*param_1 != 0x5401) {
    warn_slowpath_fmt("drivers/tty/tty_mutex.c",0xf,"L Bad %p\n");
    return;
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
      DAT_c08347ea = 1;
      warn_slowpath_null("include/linux/kref.h",0x2e);
      mutex_lock(param_1 + 0x10);
      return;
    }
  }
  mutex_lock(param_1 + 0x10);
  return;
}
