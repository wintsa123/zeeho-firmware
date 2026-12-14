// 功能：实现 threadLoop：处理相关业务逻辑；调用 ListenerSktWorker::threadLoop、LogPrint、epoll_wait、calloc、fd，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 LAB_00014ada，根据条件分支处理。
// 名称：threadLoop
// 地址：0x14a9c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* ListenerSktWorker::threadLoop() */

undefined4 __thiscall ListenerSktWorker::threadLoop(ListenerSktWorker *this)

{
  int iVar1;
  ssize_t sVar2;
  char *pcVar3;
  Mutex *pMVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;

  piVar14 = *(int **)(this + 8);
  if (piVar14 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0xf2,
             "als is null\n");
  }
  else {
LAB_00014ada:
    if (*piVar14 == 0) {
      iVar9 = *(int *)(this + 8);
      iVar1 = epoll_wait(*(int *)(iVar9 + 0x10),*(epoll_event **)(iVar9 + 0x28),0x80,0x32);
      iVar6 = *(int *)(this + 8);
      *(int *)(iVar9 + 0x2c) = iVar1;
      iVar1 = *(int *)(iVar6 + 0x2c);
      *(undefined4 *)(iVar6 + 0x30) = 0;
      if (iVar1 != 0) {
        iVar9 = 0;
LAB_00014af8:
        if (iVar9 < iVar1) {
LAB_00014afe:
          uVar8 = *(uint *)(*(int *)(iVar6 + 0x28) + iVar9 * 0x10);
          iVar9 = *(int *)(*(int *)(iVar6 + 0x28) + iVar9 * 0x10 + 8);
          if ((uVar8 & 0x19) == 1) {
            iVar13 = *(int *)(iVar6 + 0xc);
            if (iVar9 == iVar13) {
              *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
              piVar7 = calloc(0x88,1);
              if (piVar7 == (int *)0x0) {
                LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn",
                         0x1c6,"malloc per conn buffer failed\n");
LAB_00014de2:
                LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",
                         0x109,"create fd(%d) conn failed\n",iVar13);
              }
              else {
                pMVar4 = operator_new(4);
                XOSAL::Mutex::Mutex(pMVar4);
                piVar7[0x21] = (int)pMVar4;
                piVar7[0x1f] = 0x400;
                pvVar5 = malloc(0x400);
                piVar7[0x20] = 0;
                piVar7[0x1e] = (int)pvVar5;
                if (pvVar5 == (void *)0x0) {
                  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn",
                           0x1d3,"alloc read buffer failed\n");
                  pMVar4 = (Mutex *)piVar7[0x21];
                  if (pMVar4 != (Mutex *)0x0) {
                    XOSAL::Mutex::~Mutex(pMVar4);
                    operator_delete(pMVar4,4);
                  }
LAB_00014ddc:
                  free(piVar7);
                  goto LAB_00014de2;
                }
                iVar1 = accept(*(int *)(*(int *)(this + 8) + 0xc),(sockaddr *)(piVar7 + 1),
                               (socklen_t *)(piVar7 + 0x1d));
                *piVar7 = iVar1;
                if (iVar1 < 0) {
                  piVar12 = __errno_location();
                  if (*piVar12 != 0xb) {
                    pcVar3 = strerror(*piVar12);
                    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn"
                             ,0x1ed,"accept error errno: %s\n",pcVar3);
                    pMVar4 = (Mutex *)piVar7[0x21];
                    if (pMVar4 != (Mutex *)0x0) {
                      XOSAL::Mutex::~Mutex(pMVar4);
                      operator_delete(pMVar4,4);
                    }
                    free((void *)piVar7[0x1e]);
                    goto LAB_00014ddc;
                  }
                }
                else {
                  *(int *)(*(int *)(this + 8) + 0x20) = iVar1;
                  iVar1 = *(int *)(this + 8);
                  *(undefined4 *)(iVar1 + 0x18) = 0x80000001;
                  while (iVar1 = epoll_ctl(*(int *)(iVar1 + 0x10),1,*piVar7,
                                           (epoll_event *)(iVar1 + 0x18)), iVar1 < 0) {
                    piVar12 = __errno_location();
                    pcVar3 = strerror(*piVar12);
                    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn"
                             ,0x1e4,"epoll_fd failed: %s\n",pcVar3);
                    usleep(50000);
                    iVar1 = *(int *)(this + 8);
                  }
                }
                XOSAL::Mutex::lock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                puVar11 = *(undefined4 **)(this + 0xc);
                if (*(undefined4 **)(this + 0xc) == (undefined4 *)0x0) {
                  puVar11 = operator_new(8);
                  *(undefined4 **)(this + 0xc) = puVar11;
                  *puVar11 = 0;
                  puVar11[1] = piVar7;
                }
                else {
                  do {
                    puVar10 = puVar11;
                    puVar11 = (undefined4 *)*puVar10;
                  } while (puVar11 != (undefined4 *)0x0);
                  puVar11 = operator_new(8);
                  *puVar11 = 0;
                  puVar11[1] = piVar7;
                  *puVar10 = puVar11;
                }
                XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                (*(code *)piVar14[2])(piVar14[1],piVar7,0,0,0);
              }
              goto LAB_00014b60;
            }
            if (-1 < (int)(uVar8 << 0x1f)) goto code_r0x00014b74;
            *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
            if (iVar9 < 0) goto LAB_00014c5a;
            XOSAL::Mutex::lock(*(Mutex **)(iVar6 + 0xac));
            piVar7 = *(int **)(this + 0xc);
            goto joined_r0x00014b96;
          }
          if (((int)(uVar8 << 0x1c) < 0) || ((int)(uVar8 << 0x1b) < 0)) {
            *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
          }
          else {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","getEvent",0x199,
                     "epoll error curEvents:%u\n",uVar8);
            *(int *)(*(int *)(this + 8) + 0x30) = *(int *)(*(int *)(this + 8) + 0x30) + 1;
          }
          if (-1 < iVar9) {
            XOSAL::Mutex::lock(*(Mutex **)(*(int *)(this + 8) + 0xac));
            for (piVar7 = *(int **)(this + 0xc); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
              piVar12 = (int *)piVar7[1];
              if (iVar9 == *piVar12) {
                XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                (*(code *)piVar14[2])(piVar14[1],piVar12,1,0,0);
                goto LAB_00014b60;
              }
            }
            XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
          }
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x116,
                   "found fd(%d) conn failed\n",iVar9);
          goto LAB_00014b60;
        }
      }
      goto LAB_00014ada;
    }
  }
  return 0;
code_r0x00014b74:
  iVar9 = *(int *)(iVar6 + 0x30) + 1;
  *(int *)(iVar6 + 0x30) = iVar9;
  if (iVar1 <= iVar9) goto LAB_00014ada;
  goto LAB_00014afe;
joined_r0x00014b96:
  if (piVar7 == (int *)0x0) goto LAB_00014c50;
  piVar12 = (int *)piVar7[1];
  if (iVar9 == *piVar12) {
    iVar1 = 0xb;
    XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
    sVar2 = recv(*piVar12,(void *)piVar12[0x1e],piVar12[0x1f],0x4000);
    goto LAB_00014c1a;
  }
  piVar7 = (int *)*piVar7;
  goto joined_r0x00014b96;
LAB_00014c1a:
  if (sVar2 == -1) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
    if (iVar6 != 0xb) goto LAB_00014c28;
  }
  else if (sVar2 != 0) goto LAB_00014e2c;
  iVar1 = iVar1 + -1;
  if (iVar1 == 0) goto LAB_00014e2c;
  sVar2 = recv(*piVar12,(void *)piVar12[0x1e],piVar12[0x1f],0x4000);
  piVar7 = __errno_location();
  pcVar3 = strerror(*piVar7);
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x125,
           "recv error: %s\n",pcVar3);
  goto LAB_00014c1a;
LAB_00014e2c:
  if (sVar2 < 1) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
LAB_00014c28:
    pcVar3 = strerror(iVar6);
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","threadLoop",0x130,
             "read data failed: %s\n",pcVar3);
  }
  else {
    iVar1 = piVar14[1];
    piVar12[0x20] = sVar2;
    (*(code *)piVar14[2])(iVar1,piVar12,2,piVar12[0x1e],sVar2);
  }
LAB_00014b60:
  iVar6 = *(int *)(this + 8);
  iVar1 = *(int *)(iVar6 + 0x2c);
  iVar9 = *(int *)(iVar6 + 0x30);
  goto LAB_00014af8;
LAB_00014c50:
  XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
LAB_00014c5a:
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x135,
           "found fd(%d) conn failed\n",iVar9);
  goto LAB_00014b60;
}
