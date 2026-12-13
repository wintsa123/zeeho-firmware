// 功能：功能未能确认；可见对 sem_post、__errno_location 的调用。
// 名称：post
// 地址：0x16384
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::post() */

void __thiscall XOSAL::Semaphore::post(Semaphore *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = sem_post(*(sem_t **)this);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","post",0x6f,
             "sem_post failed errno=%d\n",*piVar2);
    return;
  }
  return;
}
