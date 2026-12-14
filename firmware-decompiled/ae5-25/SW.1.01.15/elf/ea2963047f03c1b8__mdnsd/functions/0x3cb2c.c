// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000178e8、FUN_0003cd9c、DNSServiceResolve、FUN_000361e8、FUN_0003ceb4，使用字符串 "Client application PID[%d](%s) has received r…"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_0003cb2c
// 地址：0x3cb2c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003cb2c(int param_1)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 *__ptr;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *__ptr_00;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;

  iVar1 = FUN_000178e8(&DAT_0007ad20);
  iVar8 = iVar1;
  if (iVar1 == 0) {
    iVar8 = 1;
  }
  puVar12 = &DAT_0007ace0;
  do {
    __ptr_00 = (undefined4 *)*puVar12;
    if (__ptr_00 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((((undefined1 *)__ptr_00[0x21] == &LAB_00039824_1) && (__ptr_00[0x17a] != 0)) &&
        (-1 < iVar1 - __ptr_00[0x17a])) &&
       ((__ptr_00[0x17a] = 0, __ptr_00[0x178] != 0 && (__ptr_00[0x179] != 0)))) {
      FUN_0003cd9c(0,
                   "Client application PID[%d](%s) has received results for DNSServiceResolve(%##s) yet remains active over two minutes."
                   ,__ptr_00[3],__ptr_00 + 4,__ptr_00 + 0x12a);
    }
    while ((int *)__ptr_00[0x20] != (int *)0x0) {
      if (*(int *)__ptr_00[0x20] != 0) {
        uVar2 = FUN_000361e8(1);
        *(uint *)(__ptr_00[0x20] + 0x28) = *(uint *)(__ptr_00[0x20] + 0x28) | uVar2;
      }
      iVar10 = __ptr_00[0x20];
      iVar11 = iVar10 + 0xc;
      FUN_0003ceb4(iVar11);
      sVar3 = send(__ptr_00[2],(void *)(*(int *)(iVar10 + 8) + iVar11),
                   *(int *)(iVar10 + 4) - *(int *)(iVar10 + 8),0);
      FUN_0003ceb4(iVar11);
      if (sVar3 < 0) {
        piVar4 = __errno_location();
        iVar11 = *piVar4;
        if ((iVar11 != 4) && (iVar11 != 0xb)) {
          if (iVar11 == 0x20) {
            __ptr_00[0x10] = 4;
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,
                           "%3d: Could not write data to client PID[%d](%s) because connection is terminated by the client"
                           ,__ptr_00[2],__ptr_00[3],__ptr_00 + 4);
            }
          }
          else {
            uVar5 = __ptr_00[2];
            iVar13 = *(int *)(iVar10 + 4);
            iVar10 = *(int *)(iVar10 + 8);
            pcVar6 = strerror(iVar11);
            FUN_0003cd9c(0,"send_msg ERROR: failed to write %d of %d bytes to fd %d errno %d (%s)",
                         iVar13 - iVar10,iVar13,uVar5,iVar11,pcVar6);
            FUN_0003cd9c(0,
                         "%3d: Could not write data to client PID[%d](%s) because of error - aborting connection"
                         ,__ptr_00[2],__ptr_00[3],__ptr_00 + 4);
            FUN_00037b3c(&DAT_0007ad20,__ptr_00);
          }
          FUN_000360d8(__ptr_00);
          break;
        }
        sVar3 = 0;
      }
      iVar11 = sVar3 + *(int *)(iVar10 + 8);
      *(int *)(iVar10 + 8) = iVar11;
      if (iVar11 != *(int *)(iVar10 + 4)) break;
      __ptr = (undefined4 *)__ptr_00[0x20];
      __ptr_00[0x20] = *__ptr;
      free(__ptr);
      __ptr_00[0x1e] = 0;
      __ptr_00[0x1f] = 0;
    }
    piVar4 = (int *)__ptr_00[0x20];
    if (piVar4 != (int *)0x0) {
      if (DAT_0006414c < param_1 - iVar1) {
        param_1 = DAT_0006414c + iVar1;
      }
      if (DAT_0007af99 == '\0') {
        if (__ptr_00[0x1e] != 0) {
          iVar10 = 0;
          if ((__ptr_00[0x1f] * DAT_0006414c + DAT_0006414c) * 10 <= iVar1 - __ptr_00[0x1e]) {
            do {
              piVar4 = (int *)*piVar4;
              iVar10 = iVar10 + 1;
            } while (piVar4 != (int *)0x0);
            uVar7 = __ptr_00[2];
            uVar9 = __ptr_00[3];
            uVar5 = FUN_0003ded8();
            pcVar6 = "y";
            if (iVar10 != 1) {
              pcVar6 = "ies";
            }
            FUN_0003cd9c(0,
                         "%3d: Could not write data to client PID[%d](%s) after %ld seconds, %d repl%s waiting"
                         ,uVar7,uVar9,__ptr_00 + 4,uVar5,iVar10,pcVar6);
            iVar11 = __ptr_00[0x1f];
            __ptr_00[0x1f] = iVar11 + 1;
            if (0x3b < iVar11 + 1) {
              FUN_0003cd9c(0,"%3d: Client PID[%d](%s) unresponsive; aborting connection",__ptr_00[2]
                           ,__ptr_00[3],__ptr_00 + 4,uVar5,iVar10,pcVar6);
              FUN_00037b3c(&DAT_0007ad20,__ptr_00);
              FUN_000360d8(__ptr_00);
            }
          }
          goto LAB_0003cc80;
        }
        iVar10 = iVar8;
      }
      else {
        iVar10 = 0;
      }
      __ptr_00[0x1e] = iVar10;
    }
LAB_0003cc80:
    if ((int)__ptr_00[2] < 0) {
      *puVar12 = *__ptr_00;
      free(__ptr_00);
    }
    else {
      puVar12 = __ptr_00;
    }
  } while( true );
}
