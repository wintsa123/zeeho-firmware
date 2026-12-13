// 功能：QSortFilterProxyModel：设置 FilterCaseSensitivity。
// 名称：setFilterCaseSensitivity
// 地址：0x41589fb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setFilterCaseSensitivity(Qt::CaseSensitivity) */

void QSortFilterProxyModel::setFilterCaseSensitivity
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QRegExp *this;
  int local_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(param_1 + 4);
  this = (QRegExp *)(iVar2 + 0x7c);
  local_20 = param_1;
  iStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  iVar1 = QRegExp::caseSensitivity(this);
  if (iVar1 != param_2) {
    QRegExp::setCaseSensitivity(this,param_2);
    local_20 = -1;
    iStack_1c = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    FUN_41589e30(iVar2,&local_20);
  }
  return;
}
