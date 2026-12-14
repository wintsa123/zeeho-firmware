// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00440c50、LAB_0010e5ee，根据条件分支处理，读写参数对象字段，使用常量 0x2d0、0x198、0x430。
// 名称：FUN_0010e578
// 地址：0x10e578
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010e578(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar7 = *(int *)(param_1 + 0x2d0);
  iVar2 = *(int *)(param_1 + (param_3 + 0x198) * 4) + *(int *)(param_1 + (param_2 + 0x430) * 4) * 4;
  if (*(int *)(param_1 + 0x16e0) == 0 || 2 < param_2) {
    iVar8 = (int)*(short *)(iVar2 + -4);
    iVar3 = *(int *)(&DAT_00440c50 + param_2 * 4);
    iVar6 = (int)*(short *)(iVar2 + iVar7 * -4);
    iVar4 = (int)*(short *)(iVar2 + (iVar3 - iVar7) * 4);
    if (iVar6 < iVar8) {
      if ((iVar6 < iVar4) && (iVar6 = iVar8, iVar4 <= iVar8)) {
        iVar6 = iVar4;
      }
    }
    else if ((iVar4 < iVar6) && (iVar6 = iVar8, iVar8 < iVar4)) {
      iVar6 = iVar4;
    }
    iVar4 = (int)*(short *)(iVar2 + iVar7 * -4 + 2);
    iVar8 = (int)*(short *)(iVar2 + -2);
    *param_4 = iVar6;
    iVar7 = (int)*(short *)(iVar2 + (iVar3 - iVar7) * 4 + 2);
    if (iVar8 <= iVar4) {
      if (iVar4 <= iVar7) goto LAB_0010e5ee;
      goto LAB_0010e608;
    }
    if (iVar7 <= iVar4) goto LAB_0010e5ee;
LAB_0010e5e8:
    iVar4 = iVar8;
    if (iVar7 <= iVar8) {
      iVar4 = iVar7;
    }
  }
  else {
    if (param_2 == 0) {
      iVar6 = *(int *)(param_1 + 0x10ac);
      if (iVar6 == *(int *)(param_1 + 0x1570)) {
        *param_5 = 0;
        *param_4 = 0;
        return;
      }
      if ((*(int *)(param_1 + 0x1570) != iVar6 + 1) || (*(int *)(param_1 + 0x270) == 0)) {
LAB_0010e62e:
        sVar1 = *(short *)(iVar2 + -2);
        *param_4 = (int)*(short *)(iVar2 + -4);
        *param_5 = (int)sVar1;
        return;
      }
      iVar7 = 2 - iVar7;
      iVar4 = iVar2 + iVar7 * 4;
      if (iVar6 == 0) {
        sVar1 = *(short *)(iVar4 + 2);
        *param_4 = (int)*(short *)(iVar2 + iVar7 * 4);
        *param_5 = (int)sVar1;
        return;
      }
      iVar6 = (int)*(short *)(iVar2 + -4);
      iVar7 = (int)*(short *)(iVar2 + iVar7 * 4);
      if (iVar6 < 1) {
        if (iVar7 < 0) {
          if (iVar6 < iVar7) {
            iVar6 = iVar7;
          }
          goto LAB_0010e778;
        }
      }
      else if (0 < iVar7) {
        if (iVar7 <= iVar6) {
          iVar6 = iVar7;
        }
        goto LAB_0010e778;
      }
      iVar6 = 0;
LAB_0010e778:
      iVar8 = (int)*(short *)(iVar2 + -2);
      *param_4 = iVar6;
      iVar2 = (int)*(short *)(iVar4 + 2);
      iVar7 = 0;
      if (iVar8 < 1) {
        if ((iVar2 < 0) && (iVar7 = iVar8, iVar8 < iVar2)) {
          iVar7 = iVar2;
        }
      }
      else if ((0 < iVar2) && (iVar7 = iVar8, iVar2 <= iVar8)) {
        iVar7 = iVar2;
      }
      *param_5 = iVar7;
      return;
    }
    if (param_2 != 1) {
      iVar8 = iVar7 * 4;
      bVar9 = *(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x1570);
      iVar6 = iVar7 * -4;
      iVar4 = iVar7 * -4;
      if (bVar9) {
        iVar8 = 0;
      }
      iVar3 = *(int *)(&DAT_00440c50 + param_2 * 4) - iVar7;
      if (bVar9) {
        *(short *)(iVar2 + -2) = (short)iVar8;
        *(short *)(iVar2 + -4) = (short)iVar8;
        iVar7 = iVar8;
      }
      else {
        iVar8 = (int)*(short *)(iVar2 + -4);
      }
      iVar6 = (int)*(short *)(iVar2 + iVar6);
      if (!bVar9) {
        iVar7 = (int)*(short *)(iVar2 + -2);
      }
      iVar5 = (int)*(short *)(iVar2 + iVar3 * 4);
      if (iVar6 < iVar8) {
        if ((iVar6 < iVar5) && (iVar6 = iVar5, iVar8 <= iVar5)) {
          iVar6 = iVar8;
        }
      }
      else if ((iVar5 < iVar6) && (iVar6 = iVar5, iVar5 < iVar8)) {
        iVar6 = iVar8;
      }
      iVar4 = (int)*(short *)(iVar2 + iVar4 + 2);
      *param_4 = iVar6;
      iVar2 = (int)*(short *)(iVar2 + iVar3 * 4 + 2);
      if (iVar4 < iVar7) {
        if ((iVar4 < iVar2) && (iVar4 = iVar2, iVar7 <= iVar2)) {
          iVar4 = iVar7;
        }
      }
      else if ((iVar2 < iVar4) && (iVar4 = iVar2, iVar2 < iVar7)) {
        iVar4 = iVar7;
      }
      goto LAB_0010e5ee;
    }
    if ((*(int *)(param_1 + 0x10ac) + 1 != *(int *)(param_1 + 0x1570)) ||
       (*(int *)(param_1 + 0x270) == 0)) goto LAB_0010e62e;
    iVar4 = (int)*(short *)(iVar2 + -4);
    iVar6 = (int)*(short *)(iVar2 + (1 - iVar7) * 4);
    if (iVar4 < 1) {
      if (-1 < iVar6) goto LAB_0010e79e;
      if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
    }
    else if (iVar6 < 1) {
LAB_0010e79e:
      iVar6 = 0;
    }
    else if (iVar4 <= iVar6) {
      iVar6 = iVar4;
    }
    iVar8 = (int)*(short *)(iVar2 + -2);
    *param_4 = iVar6;
    iVar7 = (int)*(short *)(iVar2 + (1 - iVar7) * 4 + 2);
    if (iVar8 < 1) {
      if (iVar7 < 0) {
LAB_0010e608:
        if (iVar8 < iVar7) {
          iVar8 = iVar7;
        }
        *param_5 = iVar8;
        return;
      }
    }
    else if (0 < iVar7) goto LAB_0010e5e8;
    iVar4 = 0;
  }
LAB_0010e5ee:
  *param_5 = iVar4;
  return;
}
