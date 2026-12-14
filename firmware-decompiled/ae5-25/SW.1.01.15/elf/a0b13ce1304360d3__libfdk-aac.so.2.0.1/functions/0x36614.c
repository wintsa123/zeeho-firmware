// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4584，操作全局量 LAB_00036738、LAB_00036660，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036614
// 地址：0x36614
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00036614(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;

  if (param_4 < 1) {
    FUN_000a4584(param_5,param_6,param_4,param_4,param_4);
    if (param_4 == 0) {
      return 0;
    }
  }
  else {
    piVar4 = param_3 + param_4;
    piVar9 = param_2 + -1;
    piVar1 = (int *)(param_5 + -4);
    iVar2 = param_4;
    do {
      piVar9 = piVar9 + 1;
      iVar5 = *param_3;
      uVar7 = *piVar9 - 4;
      if ((int)uVar7 < 0) {
        if (param_3[1] <= iVar5) goto LAB_00036738;
        uVar3 = 0;
        piVar8 = (int *)(param_1 + iVar5 * 4);
        do {
          piVar6 = piVar8 + 1;
          iVar2 = *piVar8 >> (4U - *piVar9 & 0xff);
          uVar3 = (uint)((longlong)iVar2 * (longlong)iVar2 + ((ulonglong)uVar3 << 0x20) >> 0x20);
          piVar8 = piVar6;
        } while (piVar6 != (int *)(param_1 + param_3[1] * 4));
LAB_00036660:
        iVar5 = uVar3 << 1;
      }
      else {
        if (iVar5 < param_3[1]) {
          uVar3 = 0;
          piVar8 = (int *)(param_1 + iVar5 * 4);
          do {
            piVar6 = piVar8 + 1;
            iVar2 = *piVar8 << (uVar7 & 0xff);
            uVar3 = (uint)((longlong)iVar2 * (longlong)iVar2 + ((ulonglong)uVar3 << 0x20) >> 0x20);
            piVar8 = piVar6;
          } while ((int *)(param_1 + param_3[1] * 4) != piVar6);
          goto LAB_00036660;
        }
LAB_00036738:
        iVar5 = 0;
      }
      param_3 = param_3 + 1;
      piVar1 = piVar1 + 1;
      *piVar1 = iVar5;
    } while (param_3 != piVar4);
    FUN_000a4584(param_5,param_6,param_4,iVar2,param_4);
  }
  iVar5 = (param_4 + -1) * 4;
  iVar2 = 0;
  piVar8 = (int *)(param_6 + iVar5);
  piVar1 = param_2 + param_4 + -1;
  piVar9 = piVar1;
  piVar4 = piVar8;
  do {
    iVar10 = -0x80000000;
    if ((((*piVar9 + -4) * 0x4000000 >> 1) + -0x40000000 <= *piVar4) &&
       (iVar10 = *piVar4 + (*piVar9 + -4) * -0x4000000, iVar2 < iVar10)) {
      iVar2 = iVar10;
    }
    bVar11 = param_2 != piVar9;
    *piVar4 = iVar10;
    piVar9 = piVar9 + -1;
    piVar4 = piVar4 + -1;
  } while (bVar11);
  if (iVar2 == 0) {
    piVar9 = (int *)(iVar5 + param_5);
    do {
      uVar3 = (*piVar1 + -4) * 2;
      uVar7 = uVar3;
      if (0x1e < (int)uVar3) {
        uVar7 = 0x1f;
      }
      iVar2 = *piVar9 >> (uVar7 & 0xff);
      if ((int)uVar3 < 0) {
        iVar2 = *piVar9 << (-uVar7 & 0xff);
      }
      bVar11 = param_2 != piVar1;
      *piVar9 = iVar2;
      piVar1 = piVar1 + -1;
      piVar9 = piVar9 + -1;
    } while (bVar11);
    return 0;
  }
  piVar9 = (int *)(iVar5 + param_5);
  iVar5 = (iVar2 - 1U >> 0x1a) + 1;
  if (iVar2 < 1) {
    iVar5 = 1;
  }
  do {
    iVar2 = *piVar1;
    *piVar8 = *piVar8 + iVar5 * -0x4000000;
    uVar3 = (iVar2 + -4 + iVar5) * 2;
    uVar7 = uVar3;
    if (0x1e < (int)uVar3) {
      uVar7 = 0x1f;
    }
    iVar2 = *piVar9 >> (uVar7 & 0xff);
    if ((int)uVar3 < 0) {
      iVar2 = *piVar9 << (-uVar7 & 0xff);
    }
    bVar11 = param_2 != piVar1;
    *piVar9 = iVar2;
    piVar1 = piVar1 + -1;
    piVar8 = piVar8 + -1;
    piVar9 = piVar9 + -1;
  } while (bVar11);
  return iVar5;
}
