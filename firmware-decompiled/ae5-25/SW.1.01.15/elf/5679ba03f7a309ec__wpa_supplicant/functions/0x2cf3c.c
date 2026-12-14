// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、strstr、atoi、FUN_0002cd10、malloc，使用字符串 "DPP: Set configurator parameters: %s"，并访问全局量 LAB_0002cf84，根据条件分支处理。
// 名称：FUN_0002cf3c
// 地址：0x2cf3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cf3c(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *__ptr;
  char *pcVar3;
  int iVar4;
  void *__dest;
  undefined4 extraout_r3;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;

  if ((param_2 == (char *)0x0) || (param_1[0x2a5] != 0)) {
    return 0;
  }
  param_1[0x2a5] = 1;
  if (*param_2 == ' ') {
    __ptr = (char *)0x0;
    uVar6 = 0x20;
LAB_0002cf84:
    FUN_000204c8(2,"DPP: Set configurator parameters: %s",param_2,uVar6,param_4);
    if ((param_1[0xef] == 0) && (pcVar3 = strstr(param_2," configurator="), pcVar3 != (char *)0x0))
    {
      iVar7 = *param_1;
      iVar4 = atoi(pcVar3 + 0xe);
      if (iVar7 != 0) {
        puVar1 = (undefined4 *)(iVar7 + 0xc);
        for (puVar5 = (undefined4 *)*puVar1; puVar5 != puVar1; puVar5 = (undefined4 *)*puVar5) {
          if (iVar4 == puVar5[2]) goto LAB_0002cfcc;
        }
        puVar5 = (undefined4 *)0x0;
LAB_0002cfcc:
        param_1[0xef] = (int)puVar5;
        if (puVar5 != (undefined4 *)0x0) goto LAB_0002cfd4;
      }
      FUN_000204c8(3,"DPP: Could not find the specified configurator");
    }
    else {
LAB_0002cfd4:
      pcVar3 = strstr(param_2," conn_status=");
      if (pcVar3 != (char *)0x0) {
        iVar4 = atoi(pcVar3 + 0xd);
        param_1[0x2a2] = iVar4;
      }
      pcVar3 = strstr(param_2," akm_use_selector=");
      if (pcVar3 != (char *)0x0) {
        iVar4 = atoi(pcVar3 + 0x12);
        param_1[0x2a4] = iVar4;
      }
      pcVar3 = strstr(param_2," @CONF-OBJ-SEP@ ");
      if (pcVar3 == (char *)0x0) {
        iVar4 = FUN_0002cd10(param_1,param_2,0);
        uVar6 = 0;
        if (-1 < iVar4) goto LAB_0002d090;
      }
      else {
        sVar2 = (int)pcVar3 - (int)param_2;
        __dest = malloc(sVar2 + 1);
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_2,sVar2);
          *(undefined1 *)((int)__dest + sVar2) = 0;
          iVar4 = FUN_0002cd10(param_1,param_2);
          FUN_000202dc(__dest);
          if (iVar4 == 0) {
            iVar4 = FUN_0002cd10(param_1,pcVar3,1);
            uVar6 = 0;
            if (iVar4 == 0) goto LAB_0002d090;
          }
        }
        FUN_0002cbfa(param_1[0xec]);
        FUN_0002cbfa(param_1[0xed]);
        FUN_0002cbfa(param_1[0xea]);
        FUN_0002cbfa(param_1[0xeb]);
      }
      FUN_00020a34(param_1[1],3,"DPP: Failed to set configurator parameters");
    }
  }
  else {
    sVar2 = strlen(param_2);
    __ptr = malloc(sVar2 + 2);
    if (__ptr != (char *)0x0) {
      *__ptr = ' ';
      memcpy(__ptr + 1,param_2,sVar2 + 1);
      uVar6 = extraout_r3;
      param_2 = __ptr;
      goto LAB_0002cf84;
    }
  }
  uVar6 = 0xffffffff;
LAB_0002d090:
  free(__ptr);
  return uVar6;
}
