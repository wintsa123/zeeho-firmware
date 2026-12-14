// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_0001b60c、FUN_000812cc、FUN_0008b934、FUN_00097610，使用字符串 "^KSbqtma:n:s:u:c:x:p:ovN:R:"，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_0002cd84
// 地址：0x2cd84
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002cd84(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c [2];

  DAT_000d9244 = 0xffffffff;
  DAT_000d9248 = 0xf;
  uVar1 = FUN_000911ba(param_2,"^KSbqtma:n:s:u:c:x:p:ovN:R:",&DAT_000a9c48,&local_38,&DAT_000d9230,
                       &local_34,&DAT_000d922c,&local_3c,&DAT_000d9234,&DAT_000d9238,&local_40,0);
  if (((uVar1 & 0x100) != 0) && (DAT_000d9248 = FUN_0001b60c(local_34), DAT_000d9248 < 0)) {
    FUN_000812cc();
  }
  if (-1 < (int)(uVar1 << 0x19)) {
    local_38 = DAT_000d9234;
  }
  if (DAT_000d9234 == 0) {
    DAT_000d9234 = local_38;
  }
  if (DAT_000d9234 != 0) {
    iVar2 = FUN_0008b934();
    DAT_000d9240 = iVar2 + 1;
    DAT_000d923c = FUN_00097610(iVar2 + 2);
  }
  iVar2 = DAT_000d91f4;
  if (DAT_000d922c != 0) {
    DAT_000d9244 = FUN_00096e28(DAT_000d922c,0,10);
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 != 0) {
      DAT_000d9244 = FUN_000913a0(DAT_000d922c);
    }
  }
  if (DAT_000d9238 == 0) {
    uVar7 = FUN_00080d1c("/proc");
    piVar3 = (int *)FUN_000986b4();
    iVar4 = 0;
    while( true ) {
      do {
        *piVar3 = 0;
        iVar5 = FUN_000985a2(uVar7);
      } while (*piVar3 != 0);
      if (iVar5 == 0) break;
      iVar4 = FUN_00096e28(iVar5 + 0x13,0,10);
      if (*piVar3 == 0) {
        FUN_0002cc7c();
      }
    }
    FUN_00098558(uVar7);
    if (iVar4 == 0) {
      pcVar6 = "nothing in /proc - not mounted?";
      goto LAB_0002cef6;
    }
  }
  else {
    iVar4 = FUN_000804c4(DAT_000d9238);
    if (iVar4 == 0) {
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 2) {
        pcVar6 = "open pidfile %s";
        iVar2 = DAT_000d9238;
        goto LAB_0002ceae;
      }
    }
    else {
      iVar5 = FUN_0009cba0(iVar4,&LAB_000aca14,&local_30);
      if (iVar5 == 1) {
        FUN_0002cc7c(local_30);
      }
      FUN_0009c61e(iVar4);
    }
  }
  if ((uVar1 & 1) != 0) {
    iVar2 = DAT_000d9230;
    if ((DAT_000d9230 == 0) && (iVar2 = DAT_000d9234, DAT_000d9234 == 0)) {
      if (DAT_000d9238 == 0) {
        if (DAT_000d922c == 0) {
          pcVar6 = "internal error, please report";
LAB_0002cef6:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar6);
        }
        pcVar6 = "process(es) owned by \'%s\'";
      }
      else {
        pcVar6 = "process in pidfile \'%s\'";
      }
      iVar2 = FUN_000974ee(pcVar6);
    }
    if (DAT_000d9228 == (int *)0x0) {
      if (-1 < DAT_000d9a98 << 0x1c) {
        FUN_0008a950("no %s found; none killed\n",iVar2);
      }
LAB_0002ce88:
      iVar4 = -1;
    }
    else {
      iVar4 = 0;
      piVar3 = DAT_000d9228;
      do {
        if (DAT_000d9a98 << 0x1b < 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = DAT_000d9248;
        }
        iVar5 = FUN_0009bf00(piVar3[1],iVar5);
        if (iVar5 == 0) {
          iVar4 = iVar4 + 1;
        }
        else {
          FUN_000977ac("warning: killing process %u",piVar3[1]);
          iVar5 = DAT_000d9a98;
          piVar3[1] = 0;
          if (iVar5 << 0x1b < 0) goto LAB_0002ce88;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      if ((-1 < DAT_000d9a98 << 0x1c) && (iVar4 != 0)) {
        FUN_0008a950("stopped %s (pid",iVar2);
        for (piVar3 = DAT_000d9228; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (piVar3[1] != 0) {
            FUN_0008a950(&LAB_000ac9e8_1);
          }
        }
        FUN_0008f540(&DAT_000b58ee);
      }
    }
    if ((int)(uVar1 << 0x12) < 0) {
      uVar1 = 0;
    }
    else if (iVar4 < 1) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (DAT_000d9228 != (int *)0x0) {
    if (-1 < DAT_000d9a98 << 0x1c) {
      FUN_0008a950("%s is already running\n%u\n",DAT_000d9234,DAT_000d9228[1]);
    }
    return ((uVar1 ^ 0x2000) & 0x3fff) >> 0xd;
  }
  param_2 = param_2 + iVar2 * 4;
  *(int *)(param_2 + -4) = local_38;
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_0001b400(0x16);
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    FUN_0001d728(DAT_000d9238);
  }
  if ((int)(uVar1 << 0x15) < 0) {
    FUN_00080458(&local_30,local_3c);
    if (local_30 == -1) {
      if (local_2c[0] != -1) {
        FUN_00080d84();
        FUN_00098998(1,local_2c);
      }
    }
    else {
      iVar2 = FUN_00025210();
      if (local_2c[0] != -1) {
        *(int *)(iVar2 + 0xc) = local_2c[0];
      }
      FUN_000251a4();
    }
  }
  if ((int)(uVar1 << 0x10) < 0) {
    iVar2 = FUN_00098a58(0);
    iVar4 = FUN_0001b380(local_40,0xc0000000,0x3fffffff);
    iVar5 = FUN_00098b48(0,0,iVar2 + iVar4);
    if (iVar5 < 0) {
      pcVar6 = "setpriority(%d)";
      iVar2 = iVar2 + iVar4;
      goto LAB_0002ceae;
    }
  }
  FUN_0008f500(local_38,param_2 + -4);
  pcVar6 = "can\'t execute \'%s\'";
  iVar2 = local_38;
LAB_0002ceae:
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar6,iVar2);
}
