// 功能：QSortFilterProxyModel：移除 Columns。
// 名称：removeColumns
// 地址：0x415891fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::removeColumns(int, int, QModelIndex const&) */

int __thiscall
QSortFilterProxyModel::removeColumns
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_34;
  undefined1 auStack_30 [16];

  if ((-1 < param_1) && (0 < param_2)) {
    iVar3 = *(int *)(this + 4);
    (**(code **)(*(int *)this + 0xbc))(auStack_30,this,param_3);
    iVar1 = FUN_4157fc0e(param_3);
    if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(auStack_30), iVar1 != 0)) {
      iVar1 = FUN_41588aba(iVar3,auStack_30);
      iVar5 = param_1 + param_2;
      iVar4 = *(int *)(iVar1 + 0x18);
      iVar1 = *(int *)(iVar4 + 4);
      if (iVar5 <= *(int *)(iVar1 + 4)) {
        if ((param_2 == 1) || (*(int *)(*(int *)(iVar4 + 0xc) + 4) == *(int *)(iVar1 + 4))) {
          iVar1 = (**(code **)(**(int **)(iVar3 + 0x58) + 0x84))
                            (*(int **)(iVar3 + 0x58),
                             *(undefined4 *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc)),param_2,
                             auStack_30);
          return iVar1;
        }
        local_34 = QArrayData::shared_null;
        for (; param_1 < iVar5; param_1 = param_1 + 1) {
          FUN_4150a23c(&local_34,
                       *(int *)(iVar4 + 4) + *(int *)(*(int *)(iVar4 + 4) + 0xc) + param_1 * 4);
        }
        iVar4 = 1;
        iVar1 = *(int *)(local_34 + 4) + -1;
        while (-1 < iVar1) {
          iVar5 = iVar1 * 4;
          iVar2 = *(int *)(local_34 + *(int *)(local_34 + 0xc) + iVar5);
          while ((iVar1 = iVar1 + -1, iVar1 != -1 &&
                 (*(int *)(local_34 + iVar1 * 4 + *(int *)(local_34 + 0xc)) == iVar2 + -1))) {
            iVar2 = *(int *)(local_34 + iVar1 * 4 + *(int *)(local_34 + 0xc));
          }
          if (iVar4 != 0) {
            iVar4 = (**(code **)(**(int **)(iVar3 + 0x58) + 0x84))
                              (*(int **)(iVar3 + 0x58),iVar2,
                               (*(int *)(local_34 + *(int *)(local_34 + 0xc) + iVar5) - iVar2) + 1,
                               auStack_30);
          }
        }
        FUN_4150a048(&local_34);
        return iVar4;
      }
    }
  }
  return 0;
}
