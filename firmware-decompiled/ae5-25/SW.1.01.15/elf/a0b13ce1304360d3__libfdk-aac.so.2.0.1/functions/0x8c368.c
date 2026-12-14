// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008c3e0、LAB_0008c448，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c368
// 地址：0x8c368
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008c368(int param_1,int *param_2,int param_3,undefined1 *param_4,byte *param_5,int param_6
                 ,int param_7,int param_8,int *param_9,int *param_10,int *param_11,int param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,int param_18,
                 int param_19,int param_20)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;

  if (param_3 < 1) {
    return;
  }
  piVar8 = (int *)(param_8 + -4);
  puVar3 = param_4;
  piVar6 = param_2;
  piVar7 = param_9;
  do {
    piVar8 = piVar8 + 1;
    if (*piVar8 == 0) {
      if (param_12 < *piVar6) {
LAB_0008c3e0:
        *puVar3 = 1;
        *param_10 = *piVar6;
      }
    }
    else {
      iVar4 = (int)((ulonglong)((longlong)param_20 * (longlong)*piVar8) >> 0x20) * 2;
      if (iVar4 < param_13) {
        iVar4 = param_13;
      }
      if (param_12 <= iVar4) {
        iVar4 = param_12;
      }
      if (iVar4 < *piVar6) goto LAB_0008c3e0;
      *piVar7 = param_16;
    }
    piVar6 = piVar6 + 1;
    puVar3 = puVar3 + 1;
    param_10 = param_10 + 1;
    piVar7 = piVar7 + 1;
  } while (piVar6 != param_2 + param_3);
  param_9 = param_9 + -1;
  pbVar2 = param_5;
  piVar8 = param_11;
  puVar3 = param_4;
  do {
    while( true ) {
      param_9 = param_9 + 1;
      if (*param_9 != 0) break;
LAB_0008c448:
      pbVar2 = pbVar2 + 1;
      puVar3 = puVar3 + 1;
      piVar8 = piVar8 + 1;
      if (pbVar2 == param_5 + param_3) goto LAB_0008c4b6;
    }
    bVar1 = pbVar2[1];
    if ((uint)bVar1 <= (uint)*pbVar2) goto LAB_0008c448;
    iVar4 = (int)((ulonglong)((longlong)*param_9 * (longlong)param_19) >> 0x20) * 2;
    if (iVar4 < param_16) {
      iVar4 = param_16;
    }
    piVar6 = (int *)(param_1 + (*pbVar2 + 0x3fffffff) * 4);
    if (param_14 <= iVar4) {
      iVar4 = param_14;
    }
    do {
      piVar6 = piVar6 + 1;
      if (iVar4 < *piVar6) {
        *puVar3 = 1;
        *piVar8 = *piVar6;
      }
    } while ((int *)((short)(ushort)bVar1 * 4 + param_1 + -4) != piVar6);
    pbVar2 = pbVar2 + 1;
    puVar3 = puVar3 + 1;
    piVar8 = piVar8 + 1;
  } while (pbVar2 != param_5 + param_3);
LAB_0008c4b6:
  pcVar5 = param_4 + -1;
  param_2 = param_2 + 1;
  iVar4 = 0;
  do {
    while (pcVar5 = pcVar5 + 1, *pcVar5 != '\0') {
joined_r0x0008c58e:
      param_5 = param_5 + 1;
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 1;
      if (param_3 == iVar4) {
        return;
      }
    }
    uVar9 = (uint)*param_5;
    bVar1 = param_5[1];
    if (1 < (int)(bVar1 - uVar9)) {
      if (uVar9 < bVar1) {
        piVar8 = (int *)(param_1 + (uVar9 + 0x3fffffff) * 4);
        do {
          piVar8 = piVar8 + 1;
          if (((param_14 < *piVar8) && (param_17 < *(int *)(param_7 + iVar4 * 4))) &&
             (*(int *)(param_6 + iVar4 * 4) < param_18)) {
            *pcVar5 = '\x01';
            param_11[iVar4] = *piVar8;
          }
        } while ((int *)((short)(ushort)bVar1 * 4 + param_1 + -4) != piVar8);
      }
      goto joined_r0x0008c58e;
    }
    if (param_3 + -1 <= iVar4) goto joined_r0x0008c58e;
    iVar10 = (int)(short)(ushort)*param_5;
    if (iVar4 == 0) {
      if ((param_14 < *(int *)(param_1 + iVar10 * 4)) && (*param_2 < param_15)) {
        *pcVar5 = '\x01';
        *param_11 = *(int *)(param_1 + iVar10 * 4);
      }
      goto joined_r0x0008c58e;
    }
    if ((*(int *)(param_1 + iVar10 * 4) <= param_14) ||
       ((param_15 <= *param_2 && (param_15 <= param_2[-2])))) goto joined_r0x0008c58e;
    *pcVar5 = '\x01';
    param_2 = param_2 + 1;
    param_5 = param_5 + 1;
    param_11[iVar4] = *(int *)(param_1 + iVar10 * 4);
    iVar4 = iVar4 + 1;
    if (param_3 == iVar4) {
      return;
    }
  } while( true );
}
