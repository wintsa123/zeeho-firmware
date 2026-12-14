// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android_log_processLogBuffer、android_log_processBinaryLogBuffer、android_log_shouldPrintLine、android_log_printLogLine、perror，使用字符串 "output error"，并访问全局量 DAT_000230f8，根据条件分支处理。
// 名称：FUN_00011ab4
// 地址：0x11ab4
// 组件：logcat
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011ab4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *__s;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  char *local_450;
  char *local_44c;
  undefined1 auStack_448 [16];
  undefined4 local_438;
  undefined4 local_42c;
  undefined1 auStack_420 [1028];

  if (param_1 == 0) {
    iVar1 = android_log_processLogBuffer(param_2,auStack_448);
  }
  else {
    iVar1 = android_log_processBinaryLogBuffer(param_2,auStack_448,DAT_000230f8,auStack_420,0x400);
  }
  if (-1 < iVar1) {
    iVar1 = android_log_shouldPrintLine(DAT_000230ec,local_42c,local_438);
    uVar2 = 0;
    if ((iVar1 != 0) &&
       (uVar2 = android_log_printLogLine(DAT_000230ec,DAT_000230e4,auStack_448), (int)uVar2 < 0)) {
      __s = "output error";
LAB_00011b04:
      perror(__s);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar5 = DAT_00023100 + uVar2;
    iVar1 = DAT_00023104 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(DAT_00023100,uVar2);
    _DAT_00023100 = CONCAT44(iVar1,uVar5);
    if (0 < (int)DAT_0002310c) {
      if (iVar1 < 0) {
        bVar7 = 0xfffffc00 < uVar5;
        uVar5 = uVar5 + 0x3ff;
        iVar1 = iVar1 + (uint)bVar7;
      }
      iVar4 = (int)DAT_0002310c >> 0x1f;
      iVar6 = iVar1 >> 10;
      bVar7 = (uVar5 >> 10 | iVar1 << 0x16) < DAT_0002310c;
      if (((int)((iVar6 - iVar4) - (uint)bVar7) < 0 ==
           (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar7))) &&
         (DAT_00023108 != (char *)0x0)) {
        close(DAT_000230e4);
        iVar1 = DAT_000230e0;
        while (0 < iVar1) {
          asprintf(&local_44c,"%s.%d",DAT_00023108,iVar1);
          if (iVar1 == 1) {
            asprintf(&local_450,"%s",DAT_00023108);
          }
          else {
            asprintf(&local_450,"%s.%d",DAT_00023108,iVar1 + -1);
          }
          iVar4 = rename(local_450,local_44c);
          if ((iVar4 < 0) && (piVar3 = __errno_location(), *piVar3 != 2)) {
            perror("while rotating log files");
          }
          free(local_44c);
          free(local_450);
          iVar1 = iVar1 + -1;
        }
        DAT_000230e4 = open64(DAT_00023108,0x441,0x180);
        if (DAT_000230e4 < 0) {
          __s = "couldn\'t open output file";
          goto LAB_00011b04;
        }
        _DAT_00023100 = 0;
      }
    }
  }
  return;
}
