// 功能：实现 lckpwdf：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、open，使用字符串 "/etc/.pwd.lock"，并访问全局量 DAT_41e617d4，根据条件分支处理。
// 名称：lckpwdf
// 地址：0x41e0c5cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lckpwdf(void)

{
  sigaction *__oact;
  int iVar1;
  sigaction *__set;
  int iVar2;
  int *piVar3;
  bool bVar4;
  sigset_t sStack_230;
  undefined1 auStack_1b0 [124];
  _func_4849 *local_134;
  sigaction sStack_130;
  _union_1051 local_a4;
  int aiStack_a0 [31];
  int local_24 [4];

  if (DAT_41e617d4 == -1) {
    do {
      ExclusiveAccess(0x41e63748);
      bVar4 = DAT_41e63748 == 0;
      if (!bVar4) goto LAB_41e0c5f8;
      bVar4 = (bool)hasExclusiveAccess(0x41e63748);
    } while (!bVar4);
    DAT_41e63748 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_41e0c5f8:
    if (!bVar4) {
      FUN_41dc3328();
    }
    DAT_41e617d4 = open("/etc/.pwd.lock",0x80041,0x180);
    iVar1 = DAT_41e63748;
    if (DAT_41e617d4 == -1) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e63748);
        bVar4 = (bool)hasExclusiveAccess(0x41e63748);
      } while (!bVar4);
      DAT_41e63748 = 0;
      if (iVar1 < 2) {
        DAT_41e63748 = 0;
        return -1;
      }
      FUN_41d88d10(&DAT_41e63748,0x81,1);
      return -1;
    }
    memset(aiStack_a0,0,0x88);
    piVar3 = local_24 + 1;
    local_a4.sa_handler = (__sighandler_t)&DAT_41e0c5c9;
    do {
      piVar3 = piVar3 + -1;
      *piVar3 = -1;
    } while (aiStack_a0 != piVar3);
    __oact = (sigaction *)(auStack_1b0 + 0x80);
    local_24[1] = 0;
    iVar1 = sigaction(0xe,(sigaction *)&local_a4,__oact);
    __set = __oact;
    if (iVar1 < 0) {
      if (-1 < DAT_41e617d4) {
        close(DAT_41e617d4);
        DAT_41e617d4 = -1;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e63748);
        bVar4 = (bool)hasExclusiveAccess(0x41e63748);
        iVar2 = DAT_41e63748;
      } while (!bVar4);
    }
    else {
      do {
        __set = (sigaction *)&__set[-1].sa_restorer;
        *(_func_4849 **)__set = (_func_4849 *)0x0;
      } while (__set != (sigaction *)auStack_1b0);
      *(_func_4849 **)__set = (_func_4849 *)0x2000;
      iVar1 = sigprocmask(1,(sigset_t *)__set,&sStack_230);
      if (-1 < iVar1) {
        alarm(0xf);
        iVar1 = fcntl(DAT_41e617d4,7);
        alarm(0);
        sigprocmask(2,&sStack_230,(sigset_t *)0x0);
        sigaction(0xe,__oact,(sigaction *)0x0);
        if ((iVar1 < 0) && (-1 < DAT_41e617d4)) {
          close(DAT_41e617d4);
          DAT_41e617d4 = -1;
        }
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e63748);
          bVar4 = (bool)hasExclusiveAccess(0x41e63748);
        } while (!bVar4);
        if (DAT_41e63748 < 2) {
          DAT_41e63748 = 0;
          return iVar1;
        }
        goto LAB_41e0c724;
      }
      sigaction(0xe,__oact,(sigaction *)0x0);
      if (-1 < DAT_41e617d4) {
        close(DAT_41e617d4);
        DAT_41e617d4 = -1;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e63748);
        bVar4 = (bool)hasExclusiveAccess(0x41e63748);
        iVar2 = DAT_41e63748;
      } while (!bVar4);
    }
    DAT_41e63748 = 0;
    iVar1 = -1;
    if (1 < iVar2) {
LAB_41e0c724:
      DAT_41e63748 = 0;
      FUN_41d88d10(&DAT_41e63748,0x81,1);
      return iVar1;
    }
  }
  return -1;
}
