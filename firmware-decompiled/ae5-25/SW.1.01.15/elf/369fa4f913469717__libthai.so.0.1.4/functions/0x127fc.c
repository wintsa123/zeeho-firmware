// 功能：实现 th_brk：处理相关业务逻辑；调用 FUN_00012c54、FUN_00012aa4、FUN_00012ca4、FUN_00012ab4、FUN_00012c64，操作全局量 LAB_000128de、LAB_000128b8，根据条件分支处理，包含循环遍历。
// 名称：th_brk
// 地址：0x127fc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_brk(char *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char *local_2c;

  if (*param_1 == '\0') {
    return 0;
  }
  FUN_00012c54();
  pcVar8 = param_1 + 1;
  iVar2 = FUN_00012aa4(*param_1);
  local_2c = param_1;
  if (param_1[1] == '\0') {
    uVar9 = 0;
LAB_000128de:
    uVar5 = uVar9;
    if (iVar2 == 0 && uVar9 < param_3) {
      iVar2 = FUN_00012ca4(local_2c,(int)pcVar8 - (int)local_2c,param_2 + uVar9 * 4,param_3 - uVar9)
      ;
      uVar5 = iVar2 + uVar9;
      if (0 < iVar2) {
        piVar6 = (int *)(param_2 + uVar9 * 4);
        do {
          piVar7 = piVar6 + 1;
          *piVar6 = (int)(local_2c + (*piVar6 - (int)param_1));
          piVar6 = piVar7;
        } while ((int *)(param_2 + uVar5 * 4) != piVar7);
      }
      if (*(int *)(param_2 + (uVar5 + 0x3fffffff) * 4) == (int)pcVar8 - (int)param_1) {
        uVar5 = uVar5 - 1;
      }
    }
  }
  else if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar9 = 0;
    iVar10 = iVar2;
    do {
      iVar3 = FUN_00012aa4();
      iVar4 = FUN_00012ab4(iVar2,iVar3);
      if (iVar10 == 0) {
        if (iVar3 != 0) {
          iVar10 = FUN_00012ca4(local_2c,(int)pcVar8 - (int)local_2c,param_2 + uVar9 * 4,
                                param_3 - uVar9);
          uVar5 = iVar10 + uVar9;
          if (0 < iVar10) {
            piVar6 = (int *)(param_2 + uVar9 * 4);
            do {
              piVar7 = piVar6 + 1;
              *piVar6 = (int)(local_2c + (*piVar6 - (int)param_1));
              piVar6 = piVar7;
            } while (piVar7 != (int *)(param_2 + uVar5 * 4));
          }
          if (*(int *)(param_2 + (uVar5 + 0x3fffffff) * 4) == (int)pcVar8 - (int)param_1) {
            uVar5 = uVar5 - 1;
          }
          if (uVar5 < param_3) {
            if (iVar4 == 1) goto LAB_000128b8;
            goto LAB_0001287a;
          }
          break;
        }
LAB_0001285c:
        if (iVar4 != 1) {
          if (iVar4 == 2) {
LAB_00012864:
            if (iVar10 == 7) {
              *(int *)(param_2 + uVar9 * 4) = (int)pcVar8 - (int)param_1;
              uVar9 = uVar9 + 1;
            }
            goto LAB_00012878;
          }
          iVar2 = 0;
          iVar10 = 0;
          goto LAB_00012892;
        }
LAB_000128b6:
        uVar5 = uVar9;
LAB_000128b8:
        if ((*pcVar8 == '\n') && (uVar9 = uVar5, pcVar8[-1] == '\r')) goto LAB_00012958;
        uVar9 = uVar5 + 1;
        *(int *)(param_2 + uVar5 * 4) = (int)pcVar8 - (int)param_1;
        cVar1 = pcVar8[1];
        iVar2 = iVar3;
        iVar10 = iVar3;
      }
      else {
        if (iVar3 == 0) {
          local_2c = pcVar8;
          goto LAB_0001285c;
        }
        if (iVar4 == 1) goto LAB_000128b6;
        if (iVar4 == 2) goto LAB_00012864;
LAB_00012878:
        uVar5 = uVar9;
LAB_0001287a:
        uVar9 = uVar5;
        iVar10 = 7;
        if (iVar4 == 1 || iVar3 != 7) {
LAB_00012958:
          iVar2 = iVar3;
          iVar10 = iVar3;
        }
LAB_00012892:
        cVar1 = pcVar8[1];
      }
      if (cVar1 == '\0') {
        pcVar8 = pcVar8 + 1;
        iVar2 = iVar10;
        goto LAB_000128de;
      }
      pcVar8 = pcVar8 + 1;
      uVar5 = uVar9;
    } while (uVar9 < param_3);
  }
  FUN_00012c64();
  return uVar5;
}
