// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fwrite、fflush、write、__errno_location，使用字符串 "kill"，并访问全局量 DAT_000ad668，根据条件分支处理。
// 名称：FUN_00013dac
// 地址：0x13dac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00013dac(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  ssize_t sVar5;
  uint param3;
  void *__ptr;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 local_1020 [1024];

  iVar1 = strcmp(param_1,"kill");
  if (iVar1 == 0) {
    fwrite("adb server killed by remote request\n",1,0x24,stderr);
    fflush(stdout);
    do {
      sVar5 = write(param_4,&DAT_000ad668,4);
      if (sVar5 != -1) break;
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    FUN_0001e148();
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar1 = strcmp(param_1,"list-forward");
  if (iVar1 == 0) {
    param3 = FUN_000127a4(0,0);
    __ptr = malloc(param3 + 1);
    FUN_000127a4(__ptr,param3 + 1);
    snprintf((char *)local_1020,9,"OKAY%04x",param3);
    FUN_00016930(param_4,local_1020,8);
    FUN_00016930(param_4,__ptr,param3);
    free(__ptr);
    return 0;
  }
  iVar1 = strcmp(param_1,"killforward-all");
  if (iVar1 == 0) {
    puVar6 = DAT_000e222c;
    while (puVar9 = puVar6, (undefined4 **)puVar6 != &DAT_000e222c) {
      while (puVar6 = (undefined4 *)*puVar9, *(char *)puVar9[0xb] != '*') {
        FUN_000128ac();
        puVar9 = puVar6;
        if ((undefined4 **)puVar6 == &DAT_000e222c) goto LAB_0001403c;
      }
    }
LAB_0001403c:
    do {
      sVar5 = write(param_4,&DAT_000ad664,8);
      if (sVar5 != -1) {
        return 0;
      }
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    return 0;
  }
  iVar1 = strncmp(param_1,"forward:",8);
  if ((iVar1 != 0) && (iVar1 = strncmp(param_1,"killforward:",0xc), iVar1 != 0)) {
    iVar1 = strncmp(param_1,"get-state",9);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_000162b8(0xffffffff,param_2,param_3,0);
    if (iVar1 == 0) {
      sVar2 = 7;
      pcVar7 = "unknown";
    }
    else if (*(uint *)(iVar1 + 0x44) < 3) {
      pcVar7 = (&PTR_s_offline_000ad8d0)[*(uint *)(iVar1 + 0x44)];
      sVar2 = strlen(pcVar7);
    }
    else {
      sVar2 = 7;
      pcVar7 = "unknown";
    }
    snprintf((char *)local_1020,0x1000,"OKAY%04x%s",sVar2,pcVar7);
    sVar2 = strlen((char *)local_1020);
    FUN_00016930(param_4,local_1020,sVar2);
    return 0;
  }
  iVar1 = strncmp(param_1,"kill",4);
  pcVar7 = strchr(param_1,0x3a);
  pcVar8 = pcVar7 + 1;
  if (iVar1 == 0) {
    if (pcVar7[1] == '\0') goto LAB_0001409c;
    iVar1 = FUN_000162b8(0xffffffff,param_2,param_3,local_1020);
    if (iVar1 != 0) {
      puVar6 = DAT_000e222c;
      if ((undefined4 **)DAT_000e222c != &DAT_000e222c) {
        do {
          iVar1 = strcmp(pcVar8,(char *)puVar6[10]);
          if (iVar1 == 0) {
            FUN_000128ac(puVar6);
            goto LAB_00013ff4;
          }
          puVar6 = (undefined4 *)*puVar6;
        } while ((undefined4 **)puVar6 != &DAT_000e222c);
      }
      FUN_000196d4(param_4,"cannot remove listener");
      return 0;
    }
  }
  else {
    iVar1 = strncmp(pcVar8,"norebind:",9);
    if (iVar1 == 0) {
      pcVar8 = strchr(pcVar8,0x3a);
      pcVar8 = pcVar8 + 1;
    }
    pcVar7 = strchr(pcVar8,0x3b);
    if (((pcVar7 == (char *)0x0) || (*pcVar7 = '\0', *pcVar8 == '\0')) ||
       (pcVar7[1] == '*' || pcVar7[1] == '\0')) {
LAB_0001409c:
      FUN_000196d4(param_4,"malformed forward spec");
      return 0;
    }
    iVar3 = FUN_000162b8(0xffffffff,param_2,param_3,local_1020);
    if (iVar3 != 0) {
      iVar1 = FUN_00013908(pcVar8,pcVar7 + 1,iVar3,iVar1 == 0);
      if (iVar1 != 0) {
        if (iVar1 == -3) {
          pcVar7 = "cannot rebind existing socket";
        }
        else {
          pcVar7 = "cannot bind to socket";
          if (iVar1 != -2) {
            pcVar7 = "internal error";
          }
        }
        FUN_000196d4(param_4,pcVar7);
        return 0;
      }
LAB_00013ff4:
      FUN_00016930(param_4,&DAT_000ad664,8);
      return 0;
    }
  }
  FUN_000196d4(param_4,local_1020[0]);
  return 0;
}
