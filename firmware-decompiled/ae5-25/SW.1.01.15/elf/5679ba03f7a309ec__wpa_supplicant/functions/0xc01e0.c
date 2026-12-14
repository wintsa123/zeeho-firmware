// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000bf180、FUN_000257a0、FUN_000256e0、FUN_000204c8、FUN_00024f60，使用字符串 "CTRL_IFACE wait for attached monitors to rece…"，并访问全局量 LAB_000bfed4_1，根据条件分支处理。
// 名称：FUN_000c01e0
// 地址：0xc01e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c01e0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  char *__haystack;
  undefined4 *puVar9;

  if (param_2 == (int *)0x0) {
    FUN_000bf180(*param_1,param_1);
    FUN_000257a0(&LAB_000bfed4_1,param_1,0,param_4);
    return;
  }
  if (-1 < param_2[1]) {
    FUN_000256e0();
    if ((int *)param_2[2] != param_2 + 2) {
      FUN_000204c8(2,"CTRL_IFACE wait for attached monitors to receive messages");
      FUN_00024f60(0,100000);
    }
    close(param_2[1]);
    param_2[1] = -1;
    pcVar2 = (char *)FUN_000bf59c(*param_2);
    if (pcVar2 != (char *)0x0) {
      unlink(pcVar2);
      free(pcVar2);
    }
    pcVar2 = *(char **)(*(int *)(*param_2 + 0xcc) + 0x20);
    if ((pcVar2 != (char *)0x0) && (pcVar2 = strdup(pcVar2), pcVar2 != (char *)0x0)) {
      iVar3 = strncmp(pcVar2,"DIR=",4);
      if (iVar3 == 0) {
        __haystack = pcVar2 + 4;
        pcVar4 = strstr(__haystack," GROUP=");
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
      }
      else {
        __haystack = pcVar2;
      }
      iVar3 = rmdir(__haystack);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        if (*piVar5 == 0x27) {
          FUN_000204c8(2,"Control interface directory not empty - leaving it behind");
        }
        else {
          pcVar4 = strerror(*piVar5);
          FUN_000204c8(5,"rmdir[ctrl_interface=%s]: %s",__haystack,pcVar4);
        }
      }
      free(pcVar2);
    }
  }
  piVar5 = (int *)param_2[2];
  piVar8 = *(int **)param_2[2];
  while (piVar5 != param_2 + 2) {
    pvVar7 = (void *)FUN_000bf170();
    free(pvVar7);
    piVar5 = piVar8;
    piVar8 = (int *)*piVar8;
  }
  piVar5 = (int *)param_2[5];
  piVar8 = (int *)*piVar5;
  while (piVar5 != param_2 + 5) {
    pvVar7 = (void *)FUN_000bf170();
    free(pvVar7);
    piVar5 = piVar8;
    piVar8 = (int *)*piVar8;
  }
  if (*(int *)(*(int *)*param_2 + 0x44) != 0) {
    puVar1 = (undefined4 *)(*(int *)(*(int *)*param_2 + 0x44) + 0x14);
    puVar6 = (undefined4 *)*puVar1;
    puVar9 = (undefined4 *)*puVar6;
    while (puVar6 != puVar1) {
      if (puVar6[2] == *param_2) {
        pvVar7 = (void *)FUN_000bf170();
        free(pvVar7);
      }
      puVar6 = puVar9;
      puVar9 = (undefined4 *)*puVar9;
    }
  }
  FUN_000bf180(*param_1,param_1);
  FUN_000257a0(&LAB_000bfed4_1,*param_2,0);
  free(param_2);
  return;
}
