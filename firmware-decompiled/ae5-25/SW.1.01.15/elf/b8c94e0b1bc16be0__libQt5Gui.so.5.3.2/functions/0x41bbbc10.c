// 功能：QStandardItem：移除 Rows。
// 名称：removeRows
// 地址：0x41bbbc10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::removeRows(int, int) */

void __thiscall QStandardItem::removeRows(QStandardItem *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  QStandardItem *pQVar8;

  if ((0 < param_2) && (-1 < param_1)) {
    iVar4 = *(int *)(this + 4);
    pQVar8 = this;
    iVar3 = param_1;
    iVar5 = param_2;
    iVar1 = rowCount(this);
    if (param_2 + param_1 <= iVar1) {
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbb210(*(undefined4 *)(*(int *)(iVar4 + 4) + 4),this,param_1,param_2 + param_1 + -1,
                     pQVar8,iVar3,iVar5);
      }
      uVar2 = FUN_41bbda28(iVar4,param_1,0);
      iVar5 = *(int *)(iVar4 + 0x18) * param_2;
      iVar3 = uVar2 + iVar5;
      for (uVar6 = uVar2; (int)uVar6 < iVar3; uVar6 = uVar6 + 1) {
        piVar7 = *(int **)(*(int *)(iVar4 + 0x10) + uVar6 * 4 +
                          *(int *)(*(int *)(iVar4 + 0x10) + 0xc));
        if (piVar7 != (int *)0x0) {
          FUN_41bbb39a(piVar7[1],0);
          (**(code **)(*piVar7 + 4))(piVar7);
        }
      }
      FUN_41bbe36a(iVar4 + 0x10,uVar2 & ~((int)uVar2 >> 0x1f),iVar5);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) - param_2;
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbbb54(*(undefined4 *)(*(int *)(iVar4 + 4) + 4),this,param_1,param_2);
        return;
      }
    }
  }
  return;
}
