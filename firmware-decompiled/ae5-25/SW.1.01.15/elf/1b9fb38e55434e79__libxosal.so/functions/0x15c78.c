// 功能：Listener：关闭 Client。
// 名称：closeClient
// 地址：0x15c78
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::closeClient(void*) */

undefined4 __thiscall XOSAL::Listener::closeClient(Listener *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  Mutex *this_00;
  int *__ptr;
  int iVar8;

  if ((param_1 == (void *)0x0) || (*(int *)(this + 8) == 0)) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","closeClient",0x34c,
             "opaque is null\n");
    uVar1 = 0xfffffffe;
  }
  else {
    iVar7 = *(int *)(*(int *)(this + 8) + 0xa8);
    iVar8 = *(int *)param_1;
    Mutex::lock(*(Mutex **)(*(int *)(iVar7 + 8) + 0xac));
    if (*(undefined4 **)(iVar7 + 0xc) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
      puVar6 = *(undefined4 **)(iVar7 + 0xc);
      do {
        __ptr = (int *)puVar6[1];
        puVar5 = (undefined4 *)*puVar6;
        if (iVar8 == *__ptr) {
          if (puVar4 == (undefined4 *)0x0) {
            *(undefined4 **)(iVar7 + 0xc) = puVar5;
          }
          else {
            *puVar4 = puVar5;
          }
          iVar8 = *(int *)(iVar7 + 8);
          *puVar6 = 0;
          Mutex::unlock(*(Mutex **)(iVar8 + 0xac));
          iVar7 = epoll_ctl(*(int *)(*(int *)(iVar7 + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
          if (iVar7 < 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","destroyConn",0x168,
                     "epoll_fd failed: %s\n",pcVar3);
            usleep(50000);
          }
          this_00 = (Mutex *)__ptr[0x21];
          if (this_00 != (Mutex *)0x0) {
            Mutex::~Mutex(this_00);
            operator_delete(this_00,4);
          }
          iVar7 = close(*__ptr);
          if (iVar7 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","destroyConn",0x16d,
                     "close failed\n");
          }
          free((void *)__ptr[0x1e]);
          free(__ptr);
          operator_delete(puVar6,8);
          return 0;
        }
        puVar4 = puVar6;
        puVar6 = puVar5;
      } while (puVar5 != (undefined4 *)0x0);
    }
    Mutex::unlock(*(Mutex **)(*(int *)(iVar7 + 8) + 0xac));
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","destroyConn",0x178,
             "fd(%d) cant be found in Conn list\n",iVar8);
    uVar1 = 0;
  }
  return uVar1;
}
