// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_41f3ea7a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3ea40
// 地址：0x41f3ea40
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3ea40(int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;

  if (param_1[1] == 0) {
    param_2[1] = 0;
    return;
  }
  iVar5 = param_3;
  if (0 < param_3) {
    piVar3 = param_1 + param_3 + 2;
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) break;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (2 < param_3) {
      iVar4 = param_3 + 3;
      goto LAB_41f3ea7a;
    }
  }
  iVar4 = param_3 << 1;
LAB_41f3ea7a:
  iVar5 = iVar5 * 2 + 1;
  if (iVar5 < iVar4) {
    piVar3 = param_2 + iVar4 + 2;
    do {
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
      *piVar3 = 0;
    } while (iVar4 != iVar5);
  }
  if (param_3 < iVar4) {
    puVar8 = (uint *)(param_2 + iVar4 + 2);
    iVar5 = iVar4 - param_3;
    lVar1 = 0;
    do {
      if (-1 < iVar4 << 0x1f) {
        lVar1 = (longlong)param_1[iVar4 / 2 + 1] * (longlong)param_1[iVar4 / 2 + 1] + lVar1;
      }
      if (iVar5 < param_3) {
        lVar2 = 0;
        piVar9 = param_1 + iVar5;
        iVar6 = iVar5;
        piVar3 = param_1 + param_3 + 2;
        do {
          iVar6 = iVar6 + 1;
          piVar9 = piVar9 + 1;
          piVar3 = piVar3 + -1;
          lVar2 = (longlong)*piVar3 * (longlong)*piVar9 + lVar2;
          uVar7 = (uint)lVar2;
        } while (iVar6 < iVar4 - iVar6);
        lVar1 = lVar1 + CONCAT44((int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7),
                                 uVar7 * 2);
      }
      uVar7 = (uint)lVar1;
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 >> 0x18;
      iVar5 = iVar5 + -1;
      puVar8 = puVar8 + -1;
      *puVar8 = uVar7 & 0xffffff;
    } while (param_3 != iVar4);
  }
  else {
    lVar1 = 0;
  }
  uVar7 = (uint)lVar1;
  if (1 < iVar4) {
    puVar8 = (uint *)(param_2 + iVar4 + 2);
    while( true ) {
      if (-1 < iVar4 << 0x1f) {
        lVar1 = (longlong)param_1[(iVar4 >> 1) + 1] * (longlong)param_1[(iVar4 >> 1) + 1] + lVar1;
      }
      if (iVar4 == 2) break;
      piVar3 = param_1 + 1;
      lVar2 = 0;
      iVar5 = 1;
      piVar9 = param_1 + iVar4;
      do {
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        lVar2 = (longlong)*piVar9 * (longlong)*piVar3 + lVar2;
        uVar7 = (uint)lVar2;
        piVar9 = piVar9 + -1;
      } while (iVar5 < iVar4 - iVar5);
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + CONCAT44((int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7),
                               uVar7 * 2);
      uVar7 = (uint)lVar1;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20);
      puVar8 = puVar8 + -1;
      *puVar8 = uVar7 & 0xffffff;
      lVar1 = CONCAT44(iVar5 >> 0x18,uVar7 >> 0x18 | iVar5 * 0x100);
    }
    uVar7 = (uint)lVar1 >> 0x18 | (int)((ulonglong)lVar1 >> 0x20) << 8;
    param_2[3] = (uint)lVar1 & 0xffffff;
    iVar4 = 1;
  }
  iVar6 = 1;
  iVar5 = *param_1;
  param_2[iVar4 + 1] = uVar7;
  iVar5 = iVar5 * 2;
  param_2[1] = 1;
  if (param_2[2] == 0) {
    if (0 < param_3) {
      piVar3 = param_2 + 2;
      do {
        iVar6 = iVar6 + 1;
        *piVar3 = piVar3[1];
        piVar3 = piVar3 + 1;
      } while (iVar6 != param_3 + 1);
    }
    iVar5 = iVar5 + -1;
  }
  *param_2 = iVar5;
  return;
}
