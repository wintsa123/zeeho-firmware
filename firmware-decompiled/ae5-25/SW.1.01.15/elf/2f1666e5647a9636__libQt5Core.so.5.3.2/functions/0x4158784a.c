// 功能：功能未能确认；可见对 QRegExp::caseSensitivity 的调用。
// 名称：filterCaseSensitivity
// 地址：0x4158784a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterCaseSensitivity() const */

void QSortFilterProxyModel::filterCaseSensitivity(void)

{
  int in_r0;

  QRegExp::caseSensitivity((QRegExp *)(*(int *)(in_r0 + 4) + 0x7c));
  return;
}
