// 功能：实现 recv：查询、读取或获取所需数据；调用 XOSAL::Connection::recv、LogPrint、__errno_location、strerror、failed，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 LAB_000146a4，根据条件分支处理。
// 名称：recv
// 地址：0x144b0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::recv(unsigned char*, int) */

ssize_t XOSAL::Connection::recv(uchar *param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  Mutex *this;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  size_t local_30;
  int iStack_2c;

  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 == (int *)0x0) {
    sVar1 = -1;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x19e,
             "pSocket is null\n");
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    uVar6 = 0;
    iStack_34 = iStack_44;
    iStack_2c = iStack_44;
    do {
      sVar1 = ::recv(*piVar4,&local_48,0x20,0x4000);
      if (0 < sVar1) break;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",0x1dc,
               "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,uVar6);
      Sleep::sleep(10);
      if (sVar1 == -1) {
        if (*piVar2 != 0xb) break;
      }
      else if (sVar1 != 0) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0xb);
    if (iStack_44 == 1) {
      while (sVar1 = ::recv(*piVar4,(void *)param_2,local_30,0x4000), sVar1 < 1) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar7 = uVar6;
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",500,
                 "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,uVar6);
        Sleep::sleep(10);
        if (sVar1 != -1) {
          if (sVar1 == 0) goto LAB_000146a4;
LAB_0001470c:
          piVar2 = __errno_location();
          iVar5 = *piVar2;
LAB_0001466e:
          pcVar3 = strerror(iVar5);
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1fc,
                   "recv failed(%d) %s %d\n",sVar1,pcVar3,*piVar2,uVar7);
          goto LAB_0001469c;
        }
        iVar5 = *piVar2;
        if (iVar5 != 0xb) goto LAB_0001466e;
LAB_000146a4:
        if (9 < uVar6) {
          if (sVar1 == 0) {
            return 0;
          }
          goto LAB_0001470c;
        }
        uVar6 = uVar6 + 1;
      }
    }
    else {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1e4,
               "bad header id(%d)\n",iStack_44);
LAB_0001469c:
      sVar1 = -1;
    }
  }
  else {
    this = (Mutex *)piVar4[2];
    Mutex::lock(this);
    if ((piVar4[5] != 0) ||
       (Condition::wait((Condition *)piVar4[3],(Mutex *)piVar4[2]), piVar4[5] != 0)) {
      iVar5 = 0;
      piVar4[5] = 0;
      do {
        sVar1 = ::recv(*piVar4,(void *)param_2,piVar4[6],0x4000);
        if (0 < sVar1) break;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",0x1bf,
                 "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,iVar5);
        Sleep::sleep(10);
        if (sVar1 == -1) {
          if (*piVar2 != 0xb) {
            Semaphore::signal((Semaphore *)piVar4[1]);
            goto LAB_00014562;
          }
        }
        else if (sVar1 != 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0xb);
      Semaphore::signal((Semaphore *)piVar4[1]);
      if (-1 < sVar1) {
        Mutex::unlock(this);
        return sVar1;
      }
LAB_00014562:
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1c8,
               "recv failed(%d) %s %d\n",sVar1,pcVar3,*piVar4);
    }
    sVar1 = -1;
    Mutex::unlock(this);
  }
  return sVar1;
}
