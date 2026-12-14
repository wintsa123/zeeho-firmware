// 功能：实现 filterRegExp：处理相关业务逻辑；调用 QSortFilterProxyModel::filterRegExp、QRegExp::QRegExp，返回处理结果。
// 名称：filterRegExp
// 地址：0x41587834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterRegExp() const */

void QSortFilterProxyModel::filterRegExp(void)

{
  QRegExp *in_r0;
  int in_r1;

  QRegExp::QRegExp(in_r0,(QRegExp *)(*(int *)(in_r1 + 4) + 0x7c));
  return;
}
