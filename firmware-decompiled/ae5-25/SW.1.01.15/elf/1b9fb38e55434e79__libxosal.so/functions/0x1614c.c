// 功能：构造 Semaphore 对象。
// 名称：Semaphore
// 地址：0x1614c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::Semaphore() */

Semaphore * __thiscall XOSAL::Semaphore::Semaphore(Semaphore *this)

{
  sem_t *__sem;
  int iVar1;

  __sem = calloc(0x10,1);
  *(char **)this = __sem->__size;
  if (__sem == (sem_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Semaphore.cpp","Semaphore",0x21,
             "NULL != mSem\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = sem_init(__sem,0,0);
  if (iVar1 == -1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","Semaphore",0x25,
             "init sem failed\n");
    return this;
  }
  return this;
}
