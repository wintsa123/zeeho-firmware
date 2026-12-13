// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// 名称：signal
// 地址：0x16320
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::signal() */

void __thiscall XOSAL::Semaphore::signal(Semaphore *this)

{
  int iVar1;
  int *piVar2;
  int local_c;

  local_c = 0;
  iVar1 = sem_getvalue(*(sem_t **)this,&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(*(sem_t **)this), iVar1 == -1)) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","signal",0x65,
             "sem_post failed errno=%d\n",*piVar2);
  }
  return;
}
