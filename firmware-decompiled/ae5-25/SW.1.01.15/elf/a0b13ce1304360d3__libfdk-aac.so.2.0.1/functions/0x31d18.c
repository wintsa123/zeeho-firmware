// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_00031e0e、LAB_00031e20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031d18
// 地址：0x31d18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00031d18(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar9;
  int *piVar8;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  int local_44;

  if ((param_6 == 2) == (param_5 == 2)) {
    if (param_5 == 2) {
      iVar6 = 8;
    }
    else {
      iVar6 = 1;
    }
    local_44 = param_1 + 4;
    iVar16 = param_2 + 4;
    iVar2 = 0;
    piVar12 = (int *)(param_3 + 0x144);
    puVar13 = (undefined4 *)(param_3 + 0x40);
    piVar11 = (int *)(param_4 + 0x144);
    puVar15 = (undefined4 *)(param_4 + 0x40);
    do {
      iVar14 = *(int *)(local_44 + iVar2 * 4);
      if (iVar14 == 0) {
        if (*(int *)(iVar16 + iVar2 * 4) != 0) {
          iVar10 = *(int *)(param_7 + 0x44);
          if (iVar10 < 1) {
LAB_00031e0e:
            *(undefined4 *)(param_3 + iVar2) = 1;
            *(undefined4 *)(local_44 + iVar2 * 4) = 1;
            goto LAB_00031e20;
          }
          goto LAB_00031da6;
        }
      }
      else {
        iVar10 = *(int *)(param_7 + 0x44);
        if (iVar10 < 1) {
          if (*(int *)(iVar16 + iVar2 * 4) == 0) {
LAB_00031dec:
            *(undefined4 *)(param_3 + iVar2) = 0;
            *(undefined4 *)(local_44 + iVar2 * 4) = 0;
          }
          else {
LAB_00031e80:
            if (*(int *)(param_4 + iVar2) < *(int *)(param_3 + iVar2)) goto LAB_00031e0e;
LAB_00031e20:
            *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_2 + 0x268);
            puVar13[0x10] = puVar15[0x10];
            *puVar13 = *puVar15;
            puVar13[0x20] = puVar15[0x20];
            puVar13[0x30] = puVar15[0x30];
            if (0 < iVar10) {
              piVar5 = piVar12 + -1;
              piVar8 = piVar11 + -1;
              do {
                piVar9 = piVar8 + 1;
                *piVar5 = *piVar8;
                piVar5 = piVar5 + 1;
                piVar8 = piVar9;
              } while (piVar9 != (int *)(param_4 + 0x140 + (iVar2 * 6 + iVar10) * 4));
            }
          }
        }
        else {
LAB_00031da6:
          iVar4 = piVar12[-1] - piVar11[-1];
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 2) {
            iVar3 = 0;
            piVar5 = piVar12;
            piVar8 = piVar11;
            do {
              iVar3 = iVar3 + 1;
              if (iVar10 <= iVar3) {
                if (*(int *)(iVar16 + iVar2 * 4) == 0) goto LAB_00031dec;
                if (iVar14 == 0) goto LAB_00031e0e;
                goto LAB_00031e80;
              }
              iVar7 = *piVar5 - *piVar8;
              if (iVar7 < 0) {
                iVar7 = -iVar7;
              }
              iVar4 = iVar4 + iVar7;
              bVar18 = SBORROW4(iVar4,2);
              iVar1 = iVar4 + -2;
              bVar17 = iVar4 == 2;
              if (iVar4 < 3) {
                bVar18 = SBORROW4(iVar7,1);
                iVar1 = iVar7 + -1;
                bVar17 = iVar7 == 1;
              }
              piVar5 = piVar5 + 1;
              piVar8 = piVar8 + 1;
            } while (bVar17 || iVar1 < 0 != bVar18);
          }
        }
      }
      iVar2 = iVar2 + 4;
      piVar12 = piVar12 + 0x18;
      piVar11 = piVar11 + 0x18;
      puVar15 = puVar15 + 2;
      puVar13 = puVar13 + 2;
    } while (iVar2 != iVar6 << 2);
  }
  return;
}
