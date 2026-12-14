// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::model、FUN_4194afda、FUN_4194afe4，操作全局量 LAB_41948f1e、LAB_41948fae，根据条件分支处理，包含循环遍历。
// 名称：FUN_41948f12
// 地址：0x41948f12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41948f12(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  if (((param_3 != 0) && (*(QAbstractItemView **)(param_3 + 0xc) != (QAbstractItemView *)0x0)) &&
     (iVar1 = QAbstractItemView::model(*(QAbstractItemView **)(param_3 + 0xc)), param_2 == iVar1)) {
    iVar1 = *(int *)(param_2 + 8);
    iVar8 = *(int *)(iVar1 + 8);
    iVar6 = *(int *)(iVar1 + 0xc);
    if (iVar6 == iVar8) goto LAB_41948f1e;
    iVar5 = *(int *)(param_3 + 0x10);
    iVar7 = *(int *)(iVar5 + 8);
    if (-1 < iVar7) {
      iVar2 = FUN_4194afda(param_2 + 8);
      if ((iVar7 < iVar2) && (piVar3 = (int *)FUN_4194afe4(param_2 + 8,iVar7), *piVar3 == param_3))
      goto LAB_41948fae;
    }
    iVar6 = iVar6 - iVar8;
    if (0 < iVar6) {
      piVar4 = (int *)(iVar1 + 0x10 + iVar8 * 4);
      piVar3 = (int *)(iVar1 + 0x10 + (iVar6 + iVar8) * 4);
      do {
        bVar9 = piVar4 == piVar3;
        piVar3 = piVar3 + -1;
        if (bVar9) goto LAB_41948f1e;
      } while (*piVar3 != param_3);
      iVar1 = (int)piVar3 - (int)piVar4;
      iVar7 = iVar1 >> 2;
      if (iVar1 != -4) {
        *(int *)(iVar5 + 8) = iVar7;
LAB_41948fae:
        *param_1 = iVar7;
        param_1[1] = 0;
        param_1[2] = param_3;
        param_1[3] = param_2;
        return param_1;
      }
    }
  }
LAB_41948f1e:
  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
