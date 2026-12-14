// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN_00024f92、snprintf、strncmp、FUN_000252ba，使用字符串 "show"，并访问全局量 DAT_000ed167，根据条件分支处理。
// 名称：FUN_000b73d8
// 地址：0xb73d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b73d8(int param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint *__ptr;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  size_t __n;
  int local_28;
  int local_24;

  iVar2 = strcmp(param_2,"show");
  if (iVar2 == 0) {
    FUN_00024f92(&local_28);
    pcVar6 = param_3;
    for (piVar8 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        piVar8 != (int *)(*(int *)(param_1 + 4) + 0x20); piVar8 = (int *)*piVar8) {
      iVar2 = local_28 - piVar8[8];
      pcVar4 = (char *)(local_24 - piVar8[9]);
      if ((int)pcVar4 < 0) {
        iVar2 = iVar2 + -1;
        pcVar4 = "s.tmp" + (int)(pcVar4 + 1);
      }
      pcVar4 = (char *)snprintf(pcVar6,(size_t)(param_3 + (0x1000 - (int)pcVar6)),
                                "%s@%s:%u:%u:%ld.%06ld\n",piVar8[3],piVar8[4] + 0x50,piVar8[2],
                                *(byte *)(piVar8 + 7) & 1,iVar2,pcVar4);
      if (((int)pcVar4 < 0) || (param_3 + (0x1000 - (int)pcVar6) <= pcVar4)) break;
      pcVar6 = pcVar6 + (int)pcVar4;
    }
    iVar2 = (int)pcVar6 - (int)param_3;
  }
  else {
    iVar2 = strncmp(param_2,"add ",4);
    if (iVar2 == 0) {
      param_2 = param_2 + 4;
      __ptr = (uint *)FUN_000252ba(0x6c);
      if (__ptr != (uint *)0x0) {
        pcVar6 = strchr(param_2,0x20);
        if (pcVar6 == (char *)0x0) {
          __n = strlen(param_2);
          iVar2 = 0;
        }
        else {
          __n = (int)pcVar6 - (int)param_2;
          pcVar4 = strstr(pcVar6 + 1,"freq=");
          iVar2 = 0;
          if (pcVar4 != (char *)0x0) {
            iVar2 = atoi(pcVar4 + 5);
          }
          pcVar6 = strstr(pcVar6 + 1,"timeout=");
          if (pcVar6 != (char *)0x0) {
            uVar3 = atoi(pcVar6 + 8);
            __ptr[0x1a] = uVar3;
          }
        }
        if (99 < __n + 4) {
          __n = 0x5f;
        }
        FUN_000252c2(__ptr + 1,&DAT_000ed167,100);
        memcpy(__ptr + 2,param_2,__n);
        *(undefined1 *)((int)__ptr + __n + 8) = 0;
        iVar5 = *(int *)(param_1 + 0xda0) + 1;
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        *(int *)(param_1 + 0xda0) = iVar5;
        *__ptr = *(uint *)(param_1 + 0xda0);
        iVar2 = FUN_000cab30(param_1,iVar2,__ptr + 1,0,&LAB_000b4590_1,__ptr);
        if (-1 < iVar2) {
          iVar2 = snprintf(param_3,0x1000,"%u",*__ptr);
          return iVar2;
        }
        free(__ptr);
      }
    }
    else {
      iVar2 = strncmp(param_2,"done ",5);
      if (iVar2 == 0) {
        iVar2 = atoi(param_2 + 4);
        puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x20);
        for (puVar7 = (undefined4 *)*puVar1; puVar7 != puVar1; puVar7 = (undefined4 *)*puVar7) {
          iVar5 = strncmp((char *)puVar7[3],"ext:",4);
          if (iVar5 == 0) {
            piVar8 = (int *)puVar7[6];
            if ((iVar2 == 0) || (iVar2 == *piVar8)) {
              FUN_00020a34(param_1,2,&LAB_001436e4,*piVar8,piVar8 + 1);
              FUN_000257a0(0xb4545,puVar7,0);
              *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) & 0xef;
              FUN_000cac20(puVar7);
              free(piVar8);
              return 3;
            }
          }
        }
      }
    }
    iVar2 = -1;
  }
  return iVar2;
}
