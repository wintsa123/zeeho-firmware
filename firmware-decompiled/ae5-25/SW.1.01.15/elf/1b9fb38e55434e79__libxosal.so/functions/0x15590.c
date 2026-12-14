// 功能：实现 stall：处理相关业务逻辑；调用 XOSAL::Listener::stall、LogPrint、exit、shutdown、close，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 PTR__ListenerSktWorker_00029ea0，根据条件分支处理。
// 名称：stall
// 地址：0x15590
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::stall() */

undefined4 __thiscall XOSAL::Listener::stall(Listener *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  Thread *this_00;
  int *__ptr;
  Mutex *pMVar8;

  puVar5 = *(undefined4 **)(this + 8);
  if (puVar5 == (undefined4 *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","stall",0x2a8,
             "skt is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    *puVar5 = 1;
    (**(code **)(*(int *)puVar5[0x2a] + 8))();
    if ((int)puVar5[3] < 0) {
      LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Listener.cpp","stall",0x2ae,
               "0 <= als->skt_fd\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    shutdown(puVar5[3],2);
    iVar1 = close(puVar5[3]);
    if (iVar1 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","stall",0x2b3,
               "close failed\n");
    }
    Thread::requestExitAndWait((Thread *)puVar5[0x2a]);
    this_00 = (Thread *)puVar5[0x2a];
    if (this_00 != (Thread *)0x0) {
      if (*(code **)(*(int *)this_00 + 4) == ListenerSktWorker::~ListenerSktWorker) {
        *(undefined ***)this_00 = &PTR__ListenerSktWorker_00029ea0;
        if (*(undefined4 **)(this_00 + 0xc) != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(this_00 + 0xc);
          do {
            iVar1 = *(int *)(this_00 + 8);
            puVar7 = (undefined4 *)*puVar6;
            *puVar6 = 0;
            __ptr = (int *)puVar6[1];
            Mutex::unlock(*(Mutex **)(iVar1 + 0xac));
            iVar1 = epoll_ctl(*(int *)(*(int *)(this_00 + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
            if (iVar1 < 0) {
              piVar3 = __errno_location();
              pcVar4 = strerror(*piVar3);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "~ListenerSktWorker",0xdb,"epoll_fd failed: %s\n",pcVar4);
            }
            pMVar8 = (Mutex *)__ptr[0x21];
            if (pMVar8 != (Mutex *)0x0) {
              Mutex::~Mutex(pMVar8);
              operator_delete(pMVar8,4);
            }
            iVar1 = close(*__ptr);
            if (iVar1 != 0) {
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "~ListenerSktWorker",0xdf,"close failed\n");
            }
            free((void *)__ptr[0x1e]);
            free(__ptr);
            operator_delete(puVar6,8);
            puVar6 = puVar7;
          } while (puVar7 != (undefined4 *)0x0);
        }
        free(*(void **)(*(int *)(this_00 + 8) + 0x28));
        *(undefined4 *)(*(int *)(this_00 + 8) + 0x28) = 0;
        Thread::~Thread(this_00);
        operator_delete(this_00,0x10);
      }
      else {
        (**(code **)(*(int *)this_00 + 4))(this_00);
      }
    }
    pMVar8 = (Mutex *)puVar5[0x2b];
    puVar5[0x2a] = 0;
    if (pMVar8 != (Mutex *)0x0) {
      Mutex::~Mutex(pMVar8);
      operator_delete(pMVar8,4);
    }
    puVar5[0x2b] = 0;
    free(*(void **)(this + 8));
    uVar2 = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar2;
}
