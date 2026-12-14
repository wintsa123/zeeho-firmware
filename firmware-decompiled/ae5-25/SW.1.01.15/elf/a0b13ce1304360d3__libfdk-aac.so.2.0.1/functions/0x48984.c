// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000493b0、FUN_00048e78、LZCOUNT、FUN_000a90b0，操作全局量 LAB_0004923c、LAB_00049244，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048984
// 地址：0x48984
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00048984(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  undefined4 *puVar9;
  undefined4 *puVar8;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int aiStack_48 [10];

  if ((param_1 == 0) ||
     (iVar2 = FUN_000493b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x3ffc)),
     iVar2 != 0)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x2f4) < 0) {
    if (param_2 < 1) {
      FUN_00048e78(iVar2,param_2,param_4);
      if (*(int *)(iVar2 + 0x28b4) == 0) {
        *(undefined4 *)(iVar2 + 0x28b4) = 1;
      }
    }
    else {
      piVar12 = (int *)(iVar2 + 0x2f8);
      piVar14 = (int *)(iVar2 + param_2 * 4 + 0x2f8);
      piVar3 = aiStack_48;
      piVar6 = piVar12;
      do {
        piVar7 = piVar6 + 1;
        *piVar3 = *piVar6;
        piVar3 = piVar3 + 1;
        piVar6 = piVar7;
      } while (piVar7 != piVar14);
      FUN_00048e78(iVar2,param_2,param_4);
      piVar3 = aiStack_48;
      piVar6 = piVar12;
      if (*(int *)(iVar2 + 0x28b4) == 0) {
        do {
          piVar7 = piVar6 + 1;
          *piVar3 = *piVar6;
          piVar3 = piVar3 + 1;
          piVar6 = piVar7;
        } while (piVar7 != piVar14);
        *(undefined4 *)(iVar2 + 0x28b4) = 1;
      }
      piVar3 = aiStack_48;
      do {
        piVar6 = piVar12 + 1;
        uVar16 = LZCOUNT(*piVar3);
        uVar15 = LZCOUNT(*piVar12);
        if (uVar15 <= uVar16) {
          uVar16 = uVar15;
        }
        uVar16 = uVar16 - 1;
        if (8 < (int)uVar16) {
          uVar16 = 9;
        }
        iVar13 = *piVar3 << (uVar16 & 0xff);
        iVar4 = (*piVar12 << (uVar16 & 0xff)) - iVar13;
        iVar5 = 0;
        if (iVar4 == 0) {
LAB_0004923c:
          if (0 < param_3) goto LAB_00049244;
        }
        else {
          if (param_3 != 0x400) {
            iVar5 = FUN_000a90b0(iVar4,param_3);
            goto LAB_0004923c;
          }
          iVar5 = iVar4 >> 10;
LAB_00049244:
          piVar12 = (int *)(param_5 + -4);
          iVar4 = 0;
          do {
            piVar12 = piVar12 + 1;
            iVar4 = iVar4 + 1;
            lVar1 = (longlong)iVar13;
            iVar13 = iVar13 + iVar5;
            *piVar12 = (int)((ulonglong)(*piVar12 * lVar1) >> 0x20) << (9 - uVar16 & 0xff);
          } while (iVar4 < param_3);
        }
        param_5 = param_5 + param_6 * 4;
        piVar12 = piVar6;
        piVar3 = piVar3 + 1;
      } while (piVar6 != (int *)(iVar2 + param_2 * 4 + 0x2f8));
    }
  }
  else {
    FUN_00048e78(iVar2,param_2,param_4);
    if (*(int *)(iVar2 + 0x28b4) == 0) {
      if (0 < param_2) {
        puVar8 = (undefined4 *)(iVar2 + 0x2f8);
        puVar11 = (undefined4 *)(iVar2 + 0x24d4);
        do {
          puVar9 = puVar8 + 1;
          uVar10 = *puVar8;
          *puVar11 = uVar10;
          puVar11[1] = uVar10;
          puVar11[2] = uVar10;
          puVar11[3] = uVar10;
          puVar11[4] = uVar10;
          puVar8 = puVar9;
          puVar11 = puVar11 + 5;
        } while (puVar9 != (undefined4 *)(iVar2 + param_2 * 4 + 0x2f8));
      }
      *(undefined4 *)(iVar2 + 0x28b4) = 1;
      return;
    }
  }
  return;
}
