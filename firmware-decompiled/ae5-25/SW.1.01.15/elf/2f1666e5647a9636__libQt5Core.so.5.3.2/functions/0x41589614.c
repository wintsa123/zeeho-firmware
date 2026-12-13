// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 100 处的操作。
// 名称：sort
// 地址：0x41589614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::sort(int, Qt::SortOrder) */

void __thiscall QSortFilterProxyModel::sort(QSortFilterProxyModel *this,int param_1,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (((*(char *)(iVar1 + 0x84) == '\0') || (*(int *)(iVar1 + 100) != param_1)) ||
     (*(int *)(iVar1 + 0x68) != param_3)) {
    *(int *)(iVar1 + 100) = param_1;
    *(int *)(iVar1 + 0x68) = param_3;
    FUN_41588c00(iVar1);
    FUN_4158952c(iVar1);
    return;
  }
  return;
}
