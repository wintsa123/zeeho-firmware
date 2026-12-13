// 功能：QSortFilterProxyModel：设置 FilterFixedString。
// 名称：setFilterFixedString
// 地址：0x4158a054
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setFilterFixedString(QString const&) */

void QSortFilterProxyModel::setFilterFixedString(QString *param_1)

{
  QString *in_r1;
  int iVar1;
  QRegExp *this;
  QString *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 4);
  this = (QRegExp *)(iVar1 + 0x7c);
  local_20 = param_1;
  QRegExp::setPatternSyntax(this,2);
  QRegExp::setPattern(this,in_r1);
  local_20 = (QString *)0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  FUN_41589e30(iVar1,&local_20);
  return;
}
