// 功能：QStandardItem：移除 Columns。
// 名称：removeColumns
// 地址：0x41bbbeda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::removeColumns(int, int) */

void __thiscall QStandardItem::removeColumns(QStandardItem *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QStandardItem *pQVar7;

  if ((0 < param_2) && (-1 < param_1)) {
    iVar4 = *(int *)(this + 4);
    pQVar7 = this;
    iVar5 = param_1;
    iVar6 = param_2;
    iVar1 = columnCount(this);
    if (param_2 + param_1 <= iVar1) {
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbb236(*(undefined4 *)(*(int *)(iVar4 + 4) + 4),this,param_1,param_2 + param_1 + -1,
                     pQVar7,iVar5,iVar6);
      }
      iVar5 = *(int *)(iVar4 + 0x14);
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        iVar1 = FUN_41bbda28(iVar4,iVar5,param_1);
        iVar2 = param_2 + iVar1;
        for (iVar6 = iVar1; iVar6 < iVar2; iVar6 = iVar6 + 1) {
          piVar3 = *(int **)(*(int *)(iVar4 + 0x10) + iVar6 * 4 +
                            *(int *)(*(int *)(iVar4 + 0x10) + 0xc));
          if (piVar3 != (int *)0x0) {
            FUN_41bbb39a(piVar3[1],0);
            (**(code **)(*piVar3 + 4))(piVar3);
          }
        }
        FUN_41bbe36a(iVar4 + 0x10,iVar1,param_2);
      }
      *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) - param_2;
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbbbb2(*(undefined4 *)(*(int *)(iVar4 + 4) + 4),this,param_1,param_2);
        return;
      }
    }
  }
  return;
}
