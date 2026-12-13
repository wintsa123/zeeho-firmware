// 功能：析构 ListenerSktWorker 对象。
// 名称：~ListenerSktWorker
// 地址：0x14fc0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* ListenerSktWorker::~ListenerSktWorker() */

ListenerSktWorker * __thiscall ListenerSktWorker::~ListenerSktWorker(ListenerSktWorker *this)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *__ptr;
  Mutex *this_00;

  *(undefined ***)this = &PTR__ListenerSktWorker_00029ea0;
  puVar1 = *(undefined4 **)(this + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(this + 8);
    puVar5 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    __ptr = (int *)puVar1[1];
    XOSAL::Mutex::unlock(*(Mutex **)(iVar4 + 0xac));
    iVar4 = epoll_ctl(*(int *)(*(int *)(this + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdb,
               "epoll_fd failed: %s\n",pcVar3);
    }
    this_00 = (Mutex *)__ptr[0x21];
    if (this_00 != (Mutex *)0x0) {
      XOSAL::Mutex::~Mutex(this_00);
      operator_delete(this_00,4);
    }
    iVar4 = close(*__ptr);
    if (iVar4 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdf,
               "close failed\n");
    }
    free((void *)__ptr[0x1e]);
    free(__ptr);
    operator_delete(puVar1,8);
    puVar1 = puVar5;
  }
  free(*(void **)(*(int *)(this + 8) + 0x28));
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = 0;
  XOSAL::Thread::~Thread((Thread *)this);
  operator_delete(this,0x10);
  return this;
}
