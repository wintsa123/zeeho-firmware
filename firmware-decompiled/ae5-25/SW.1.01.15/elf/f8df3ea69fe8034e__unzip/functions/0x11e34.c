// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strlen、memcpy、SBORROW4、free，操作全局量 LAB_00011f4e、DAT_000c18b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011e34
// 地址：0x11e34
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00011e34(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *__ptr;
  int iVar10;
  bool bVar11;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  __ptr = (int *)*param_1;
  iVar8 = 0;
  if ((__ptr != (int *)0x0) && (iVar8 = 0, *__ptr != 0)) {
    iVar8 = 0;
    piVar6 = __ptr;
    do {
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + 1;
    } while (*piVar6 != 0);
  }
  if (param_2 == (char *)0x0) {
    return iVar8;
  }
  if (param_3 == -1) {
    param_3 = iVar8;
  }
  puVar2 = malloc((iVar8 + 2) * 4);
  if (puVar2 == (undefined4 *)0x0) {
LAB_00011f4e:
    iVar8 = 0;
    DAT_000c18b0._0_1_ = 'm';
    DAT_000c18b0._1_1_ = 'e';
    DAT_000c18b0._2_1_ = 'm';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = 'y';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = ' ';
    DAT_000c18b8._1_1_ = 'i';
    DAT_000c18b8._2_1_ = 'a';
    DAT_000c18b8._3_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
  }
  else {
    if (__ptr == (int *)0x0) {
      sVar4 = strlen(param_2);
      pvVar5 = malloc(sVar4 + 1);
      if (pvVar5 == (void *)0x0) goto LAB_00011f4e;
      memcpy(pvVar5,param_2,sVar4 + 1);
      *puVar2 = pvVar5;
      puVar2[1] = 0;
      iVar8 = 1;
    }
    else {
      iVar9 = *__ptr;
      iVar8 = 0;
      if (iVar9 != 0) {
        iVar8 = param_3;
      }
      piVar6 = __ptr;
      if ((iVar9 == 0 || param_3 == 0) || iVar8 < 0) {
        iVar8 = 0;
        iVar10 = iVar8;
      }
      else {
        piVar3 = puVar2 + -1;
        iVar8 = 0;
        do {
          piVar6 = piVar6 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar9;
          iVar9 = *piVar6;
          iVar8 = iVar8 + 1;
          bVar11 = iVar9 != 0;
          iVar1 = 0;
          if (bVar11) {
            iVar1 = param_3 - iVar8;
          }
          iVar10 = iVar8 * 4;
        } while ((bVar11 && param_3 != iVar8) && iVar1 < 0 == (bVar11 && SBORROW4(param_3,iVar8)));
      }
      sVar4 = strlen(param_2);
      pvVar5 = malloc(sVar4 + 1);
      if (pvVar5 == (void *)0x0) goto LAB_00011f4e;
      memcpy(pvVar5,param_2,sVar4 + 1);
      *(void **)((int)puVar2 + iVar10) = pvVar5;
      piVar3 = puVar2 + iVar8;
      piVar7 = __ptr + iVar8;
      iVar9 = *piVar6;
      while (iVar8 = iVar8 + 1, iVar9 != 0) {
        piVar3 = piVar3 + 1;
        *piVar3 = iVar9;
        piVar7 = piVar7 + 1;
        iVar9 = *piVar7;
      }
      puVar2[iVar8] = 0;
    }
    if (param_4 != 0) {
      free(__ptr);
    }
    *param_1 = puVar2;
  }
  return iVar8;
}
