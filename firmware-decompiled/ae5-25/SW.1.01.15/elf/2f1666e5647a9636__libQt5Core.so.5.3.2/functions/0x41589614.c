// 功能：实现 sort：复制、移动或整理数据；调用 QSortFilterProxyModel::sort、FUN_41588c00、FUN_4158952c，根据条件分支处理，读写参数对象字段，返回处理结果。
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
