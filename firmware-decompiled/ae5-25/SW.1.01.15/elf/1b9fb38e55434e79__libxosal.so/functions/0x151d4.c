// 功能：实现 run：解析输入并执行相应处理流程；调用 XOSAL::Listener::run、malloc、LogPrint、memset、operator_new，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 PTR__ListenerSktWorker_00029ea0，根据条件分支处理。
// 名称：run
// 地址：0x151d4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::run() */

undefined4 __thiscall XOSAL::Listener::run(Listener *this)

{
  undefined4 *puVar1;
  Mutex *this_00;
  int iVar2;
  size_t __n;
  int iVar3;
  Thread *this_01;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];

  local_a0 = 10;
  uStack_9c = 0;
  puVar1 = malloc(0xb0);
  *(undefined4 **)(this + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x266,
             "Alloc Skt failed\n");
    return 0xfffffffd;
  }
  memset(puVar1 + 3,0,0xa4);
  uVar6 = *(undefined4 *)(this + 0xc);
  uVar7 = *(undefined4 *)(this + 0x10);
  *puVar1 = 0;
  puVar1[1] = uVar7;
  puVar1[2] = uVar6;
  this_00 = operator_new(4);
  Mutex::Mutex(this_00);
  puVar1[0x2b] = this_00;
  iVar2 = socket(1,1,0);
  if (-1 < iVar2) {
    pcVar9 = *(char **)this;
    memset(local_98,0,0x6e);
    __n = strlen(pcVar9);
    if (__n + 1 < 0x6d) {
      local_98[0].sa_data[0] = '\0';
      memcpy(local_98[0].sa_data + 1,pcVar9,__n);
      local_98[0].sa_family = 1;
      unlink(local_98[0].sa_data);
      local_a4 = 1;
      iVar3 = setsockopt(iVar2,1,2,&local_a4,4);
      if (iVar3 < 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                 "socket_local_server_bind",0x6b,"set reuse address failed\n");
      }
      else {
        iVar3 = bind(iVar2,local_98,__n + 3);
        if (-1 < iVar3) {
          iVar3 = listen(iVar2,4);
          if (-1 < iVar3) {
            iVar3 = setsockopt(iVar2,1,0x14,&local_a0,8);
            if (iVar3 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","run",0x290,
                       "set recive timeout failed\n");
            }
            iVar3 = setsockopt(iVar2,1,0x15,&local_a0,8);
            if (iVar3 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","run",0x295,
                       "set send timeout failed\n");
            }
            puVar1[3] = iVar2;
            this_01 = operator_new(0x10);
            Thread::Thread(this_01,(void *)0x0);
            *(undefined4 **)(this_01 + 8) = puVar1;
            *(undefined ***)this_01 = &PTR__ListenerSktWorker_00029ea0;
            *(undefined4 *)(this_01 + 0xc) = 0;
            puVar8 = puVar1;
            while ((int)puVar8[4] < 1) {
              iVar2 = epoll_create(0x80);
              puVar8[4] = iVar2;
              puVar8 = *(undefined4 **)(this_01 + 8);
              if (0 < (int)puVar8[4]) break;
              piVar5 = __errno_location();
              pcVar9 = strerror(*piVar5);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "ListenerSktWorker",0xac,"epoll_create failed: %s\n",pcVar9);
              usleep(50000);
              puVar8 = *(undefined4 **)(this_01 + 8);
            }
            puVar8[8] = puVar8[3];
            iVar2 = *(int *)(this_01 + 8);
            *(undefined4 *)(iVar2 + 0x18) = 0x80002019;
            while (iVar2 = epoll_ctl(*(int *)(iVar2 + 0x10),1,*(int *)(iVar2 + 0xc),
                                     (epoll_event *)(iVar2 + 0x18)), iVar2 < 0) {
              piVar5 = __errno_location();
              pcVar9 = strerror(*piVar5);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "ListenerSktWorker",0xbc,"epoll_fd failed: %s\n",pcVar9);
              usleep(50000);
              iVar2 = *(int *)(this_01 + 8);
            }
            iVar2 = *(int *)(this_01 + 8);
            pvVar4 = calloc(0x80,0x10);
            *(void **)(iVar2 + 0x28) = pvVar4;
            puVar1[0x2a] = this_01;
            Thread::run(this_01,"listener",-1,-10);
            return 0;
          }
          iVar2 = close(iVar2);
          if (iVar2 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x288,
                     "close failed\n");
          }
          goto LAB_00015448;
        }
      }
    }
    iVar2 = close(iVar2);
    if (iVar2 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x27f,
               "close failed\n");
    }
  }
LAB_00015448:
  free(*(void **)(this + 8));
  return 0xfffffffd;
}
