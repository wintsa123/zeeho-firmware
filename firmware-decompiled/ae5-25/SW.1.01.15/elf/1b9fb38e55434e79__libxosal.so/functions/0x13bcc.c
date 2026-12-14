// 功能：实现 threadLoop：处理相关业务逻辑；调用 ConnectionSktWorker::threadLoop、LogPrint、XOSAL::Thread::exitPending、recv、__errno_location，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 LAB_00013bf4，根据条件分支处理。
// 名称：threadLoop
// 地址：0x13bcc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* ConnectionSktWorker::threadLoop() */

undefined4 __thiscall ConnectionSktWorker::threadLoop(ConnectionSktWorker *this)

{
  int iVar1;
  ssize_t sVar2;
  void *__buf;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  Mutex *this_00;
  ssize_t sVar7;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  size_t local_30;
  int iStack_2c;

  if (*(int *)(this + 8) == 0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0x60,
             "als is null\n");
  }
  else {
LAB_00013bf4:
    iVar1 = XOSAL::Thread::exitPending((Thread *)this);
    if (iVar1 == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      local_38 = 0;
      local_30 = 0;
      iVar1 = 0;
      iStack_34 = iStack_44;
      iStack_2c = iStack_44;
      do {
        sVar2 = recv(**(int **)(this + 8),&local_48,0x20,0x4000);
        __size = local_30;
        if (0 < sVar2) goto joined_r0x00013cf0;
        iVar6 = *(int *)(this + 8);
        if (*(int *)(iVar6 + 0x1c) == 1) {
          sVar2 = -1;
          goto LAB_00013ca2;
        }
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0x7e,
                 "recv failed(%d) errno:%s %d, reTry=%d mIsStall=%d\n",sVar2,pcVar4,*piVar3,iVar1,
                 *(undefined4 *)(*(int *)(this + 8) + 0x1c));
        XOSAL::Sleep::sleep(10);
        if (sVar2 == -1) {
          if (*piVar3 != 0xb) goto LAB_00013ca0;
        }
        else if (sVar2 != 0) goto LAB_00013ca0;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xb);
      __size = local_30;
      if (sVar2 == 0) {
joined_r0x00013cf0:
        local_30 = __size;
        if (local_48 != 0x112233) {
          iVar6 = *(int *)(this + 8);
LAB_00013c3c:
          if (*(int *)(iVar6 + 0x1c) == 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0x8a,
                     " disconnect return from recv failed(%d) magic=0x%x\n",sVar2,local_48);
            return 0;
          }
          return 0;
        }
        if (iStack_44 == 0) {
          if (*(code **)(this + 0xc) == (code *)0x0) {
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0xa5,
                     "connection cbk is null\n");
          }
          else {
            (**(code **)(this + 0xc))(*(undefined4 *)(this + 0x10),local_40,0,__size);
          }
        }
        else if (iStack_44 == 2) {
          __buf = malloc(__size);
          while (sVar2 = recv(**(int **)(this + 8),__buf,__size,0x4000), sVar2 < 1) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            iVar5 = *piVar3;
            sVar7 = sVar2;
            iVar6 = iVar1;
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0xb5,
                     "recv failed(%d) errno:%s %d, reTry=%d\n",sVar2,pcVar4,iVar5,iVar1);
            XOSAL::Sleep::sleep(10);
            if (sVar2 != -1) {
              if (sVar2 == 0) goto LAB_00013e52;
LAB_00013e28:
              free(__buf);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",
                       0xbe,"recv notify data failed\n",sVar7,pcVar4,iVar5,iVar6);
              goto LAB_00013bf4;
            }
            if (*piVar3 != 0xb) goto LAB_00013e28;
LAB_00013e52:
            if (9 < iVar1) {
              if (sVar2 != 0) goto LAB_00013e28;
              break;
            }
            iVar1 = iVar1 + 1;
            __size = local_30;
          }
          if (*(code **)(this + 0xc) == (code *)0x0) {
            free(__buf);
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",199,
                     "connection cbk is null\n");
          }
          else {
            (**(code **)(this + 0xc))(*(undefined4 *)(this + 0x10),local_40,__buf,local_30);
          }
        }
        else {
          if (iStack_44 != 1) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0xd6,
                     "unknown header id(%d)\n",iStack_44);
            return 0;
          }
          this_00 = *(Mutex **)(*(int *)(this + 8) + 8);
          XOSAL::Mutex::lock(this_00);
          iVar1 = *(int *)(this + 8);
          *(size_t *)(iVar1 + 0x18) = local_30;
          *(undefined4 *)(iVar1 + 0x14) = 1;
          XOSAL::Condition::signal(*(Condition **)(iVar1 + 0xc));
          XOSAL::Mutex::unlock(this_00);
          XOSAL::Semaphore::wait(*(Semaphore **)(*(int *)(this + 8) + 4));
        }
      }
      else {
LAB_00013ca0:
        iVar6 = *(int *)(this + 8);
LAB_00013ca2:
        if ((*(int *)(iVar6 + 0x1c) != 0) || (local_48 != 0x112233)) goto LAB_00013c3c;
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0x90,
                 "recv again\n");
      }
      goto LAB_00013bf4;
    }
  }
  return 0;
}
