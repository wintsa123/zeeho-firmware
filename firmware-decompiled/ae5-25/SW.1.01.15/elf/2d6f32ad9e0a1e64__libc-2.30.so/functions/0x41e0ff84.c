// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strcmp，操作全局量 LAB_41e10100、LAB_41e10090，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0ff84
// 地址：0x41e0ff84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e0ff84(undefined4 *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char *__s2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar11 = (int *)*param_1;
  piVar8 = (int *)param_1[4];
  if (piVar11 == (int *)0x0) {
    iVar9 = param_1[1];
    if (iVar9 == 0) {
      piVar11 = (int *)0x0;
      piVar3 = param_4;
      goto LAB_41e10100;
    }
  }
  else {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    for (piVar3 = piVar11;
        (((iVar4 = piVar3[1], iVar4 != 0 || (*piVar3 != 0)) || (piVar3[4] != 0)) || (piVar3[5] != 0)
        ); piVar3 = piVar3 + 6) {
      uVar5 = piVar3[3];
      if ((int)(uVar5 << 0x1d) < 0) {
        uVar10 = piVar11[3];
      }
      else {
        uVar10 = uVar5;
        piVar11 = piVar3;
      }
      if ((uVar10 & 8) == 0) {
        if (((-1 < (int)(uVar5 << 0x1c)) && (iVar4 - 1U < 0xff)) &&
           ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar9) + iVar4 * 2) << 0x11) < 0))
        {
          puVar6 = (undefined1 *)param_5[1];
          param_5[1] = (int)(puVar6 + 1);
          *puVar6 = (char)iVar4;
          if (piVar11[2] != 0) {
            puVar6 = (undefined1 *)param_5[1];
            param_5[1] = (int)(puVar6 + 1);
            *puVar6 = 0x3a;
            if (piVar11[3] << 0x1f < 0) {
              puVar6 = (undefined1 *)param_5[1];
              param_5[1] = (int)(puVar6 + 1);
              *puVar6 = 0x3a;
            }
          }
          *(undefined1 *)param_5[1] = 0;
        }
        __s2 = (char *)*piVar3;
        if (__s2 != (char *)0x0) {
          iVar4 = *param_5;
          piVar12 = *(int **)(iVar4 + 8);
          __s1 = (char *)*piVar12;
          if (__s1 != (char *)0x0) {
            piVar13 = piVar12;
            do {
              iVar1 = strcmp(__s1,__s2);
              if (iVar1 == 0) {
                if (-1 < (int)piVar13 - (int)piVar12) goto LAB_41e10090;
                break;
              }
              piVar13 = piVar13 + 4;
              __s1 = (char *)*piVar13;
            } while (__s1 != (char *)0x0);
          }
          puVar2 = (undefined4 *)param_5[2];
          iVar7 = piVar11[2];
          *puVar2 = __s2;
          iVar1 = 0;
          if (iVar7 != 0) {
            iVar1 = (piVar11[3] & 1U) + 1;
          }
          puVar2[1] = iVar1;
          uVar5 = piVar3[1];
          puVar2[2] = 0;
          if (uVar5 == 0) {
            uVar5 = piVar11[1];
          }
          puVar2[3] = (uVar5 & 0xffffff) +
                      (((int)param_4 - *(int *)(iVar4 + 0x30) >> 2) * 0x38e38e39 + 1) * 0x1000000;
          param_5[2] = (int)(puVar2 + 4);
          puVar2[4] = 0;
        }
      }
LAB_41e10090:
    }
    iVar9 = param_1[1];
  }
  iVar1 = param_5[1];
  iVar4 = 0;
  *param_4 = iVar9;
  param_4[3] = 0;
  param_4[6] = 0;
  param_4[1] = (int)param_1;
  param_4[2] = iVar1;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[4] = param_2;
  param_4[5] = param_3;
  if (piVar8 != (int *)0x0) {
    if (*piVar8 == 0) {
      iVar4 = 0;
    }
    else {
      do {
        iVar4 = iVar4 + 1;
      } while (piVar8[iVar4 * 4] != 0);
      iVar4 = iVar4 * 4;
    }
    iVar9 = param_5[3];
    param_4[7] = iVar9;
    param_5[3] = iVar4 + iVar9;
  }
  piVar3 = param_4 + 9;
  piVar11 = param_4;
LAB_41e10100:
  if ((piVar8 != (int *)0x0) && (iVar9 = *piVar8, iVar9 != 0)) {
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_41e0ff84(iVar9,piVar11,iVar4,piVar3,param_5);
      iVar9 = piVar8[(iVar4 + 1) * 4];
      iVar4 = iVar4 + 1;
    } while (iVar9 != 0);
  }
  return piVar3;
}
