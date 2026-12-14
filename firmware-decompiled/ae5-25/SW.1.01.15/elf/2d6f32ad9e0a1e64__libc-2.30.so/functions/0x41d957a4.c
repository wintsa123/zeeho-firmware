// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、stpcpy、strcmp，操作全局量 LAB_41d95ac2、LAB_41d95b00，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d957a4
// 地址：0x41d957a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41d957a4(undefined4 *param_1,char *param_2,size_t param_3,uint param_4,char *param_5,
            char *param_6,char *param_7,char *param_8,char *param_9,char *param_10,int param_11)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  bool bVar14;

  sVar1 = strlen(param_5);
  if ((param_4 & 4) == 0) {
    iVar11 = 0;
  }
  else {
    sVar2 = strlen(param_6);
    iVar11 = sVar2 + 1;
  }
  if ((param_4 & 2) == 0) {
    iVar7 = 0;
  }
  else {
    sVar2 = strlen(param_7);
    iVar7 = sVar2 + 1;
  }
  if ((param_4 & 1) == 0) {
    iVar9 = 0;
  }
  else {
    sVar2 = strlen(param_8);
    iVar9 = sVar2 + 1;
  }
  if ((param_4 & 8) == 0) {
    iVar13 = 0;
  }
  else {
    sVar2 = strlen(param_9);
    iVar13 = sVar2 + 1;
  }
  sVar2 = strlen(param_10);
  pcVar3 = malloc(iVar7 + iVar11 + sVar1 + param_3 + 2 + iVar9 + iVar13 + sVar2);
  if (pcVar3 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  memcpy(pcVar3,param_2,param_3);
  if (param_3 != 0) {
    sVar1 = strlen(pcVar3);
    pcVar12 = pcVar3 + sVar1;
    for (iVar11 = param_3 + ~sVar1; iVar11 != 0; iVar11 = iVar11 + ~sVar1) {
      *pcVar12 = ':';
      sVar1 = strlen(pcVar12 + 1);
      pcVar12 = pcVar12 + 1 + sVar1;
    }
  }
  (pcVar3 + param_3)[-1] = '/';
  pcVar12 = stpcpy(pcVar3 + param_3,param_5);
  if ((param_4 & 4) != 0) {
    *pcVar12 = '_';
    pcVar12 = stpcpy(pcVar12 + 1,param_6);
  }
  if ((param_4 & 2) != 0) {
    *pcVar12 = '.';
    pcVar12 = stpcpy(pcVar12 + 1,param_7);
  }
  if ((param_4 & 1) != 0) {
    *pcVar12 = '.';
    pcVar12 = stpcpy(pcVar12 + 1,param_8);
  }
  if ((param_4 & 8) != 0) {
    *pcVar12 = '@';
    pcVar12 = stpcpy(pcVar12 + 1,param_9);
  }
  *pcVar12 = '/';
  memcpy(pcVar12 + 1,param_10,sVar2 + 1);
  puVar6 = (undefined4 *)*param_1;
  if (puVar6 == (undefined4 *)0x0) {
    puVar10 = puVar6;
  }
  else {
    puVar10 = (undefined4 *)0x0;
    puVar8 = puVar6;
    do {
      if ((char *)*puVar8 != (char *)0x0) {
        iVar11 = strcmp((char *)*puVar8,pcVar3);
        if (iVar11 == 0) goto LAB_41d95ac2;
        if (iVar11 < 0) break;
        puVar10 = puVar8;
      }
      puVar8 = (undefined4 *)puVar8[3];
    } while (puVar8 != (undefined4 *)0x0);
  }
  if (param_11 == 0) {
    puVar8 = (undefined4 *)0x0;
LAB_41d95ac2:
    free(pcVar3);
    return puVar8;
  }
  iVar11 = 0;
  pcVar12 = param_2;
  sVar1 = param_3;
  if (param_3 == 0) {
    puVar8 = malloc(0x14);
    if (puVar8 == (undefined4 *)0x0) goto LAB_41d95b00;
    uVar5 = 1;
    *puVar8 = pcVar3;
  }
  else {
    do {
      iVar11 = iVar11 + 1;
      sVar2 = strlen(pcVar12);
      sVar1 = sVar1 + ~sVar2;
      pcVar12 = pcVar12 + sVar2 + 1;
    } while (sVar1 != 0);
    uVar5 = ((int)param_4 >> 1 & 0xffffd555U) + (param_4 & 0x5555);
    iVar7 = ((int)uVar5 >> 2 & 0xfffff333U) + (uVar5 & 0x3333);
    uVar5 = iVar7 + (iVar7 >> 4);
    puVar8 = malloc(((iVar11 << ((uVar5 & 0xf0f) + ((uVar5 & 0xfff) >> 8) & 0xff)) + 5) * 4);
    if (puVar8 == (undefined4 *)0x0) {
LAB_41d95b00:
      free(pcVar3);
      return (undefined4 *)0x0;
    }
    *puVar8 = pcVar3;
    iVar11 = 0;
    sVar1 = param_3;
    pcVar3 = param_2;
    do {
      iVar11 = iVar11 + 1;
      sVar2 = strlen(pcVar3);
      sVar1 = sVar1 + ~sVar2;
      pcVar3 = pcVar3 + sVar2 + 1;
    } while (sVar1 != 0);
    if (iVar11 == 1) {
      uVar5 = (uint)((param_4 & 3) == 3);
    }
    else {
      uVar5 = 1;
    }
  }
  puVar8[1] = uVar5;
  puVar8[2] = 0;
  if (puVar10 == (undefined4 *)0x0) {
    puVar8[3] = puVar6;
    *param_1 = puVar8;
  }
  else {
    puVar8[3] = puVar10[3];
    puVar10[3] = puVar8;
  }
  uVar5 = param_4;
  if (param_3 != 0) {
    iVar11 = 0;
    pcVar3 = param_2;
    sVar1 = param_3;
    do {
      iVar11 = iVar11 + 1;
      sVar2 = strlen(pcVar3);
      sVar1 = sVar1 + ~sVar2;
      pcVar3 = pcVar3 + sVar2 + 1;
    } while (sVar1 != 0);
    if (iVar11 == 1) {
      uVar5 = param_4 - 1;
    }
  }
  if ((int)uVar5 < 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    do {
      if ((~param_4 & uVar5) == 0) {
        while( true ) {
          iVar7 = iVar11;
          pcVar3 = param_2;
          if (param_3 == 0) break;
          while( true ) {
            iVar11 = iVar7 + 1;
            sVar1 = strlen(pcVar3);
            uVar4 = FUN_41d957a4(param_1,pcVar3,sVar1 + 1,uVar5,param_5,param_6,param_7,param_8,
                                 param_9,param_10,1);
            puVar8[iVar7 + 4] = uVar4;
            if (pcVar3 == (char *)0x0) break;
            if (param_2 + param_3 <= pcVar3) goto LAB_41d959f2;
            sVar1 = strlen(pcVar3);
            pcVar3 = pcVar3 + sVar1 + 1;
            iVar7 = iVar11;
            if (param_2 + param_3 <= pcVar3) goto LAB_41d959f2;
          }
        }
      }
LAB_41d959f2:
      bVar14 = uVar5 != 0;
      uVar5 = uVar5 - 1;
    } while (bVar14);
  }
  puVar8[iVar11 + 4] = 0;
  return puVar8;
}
