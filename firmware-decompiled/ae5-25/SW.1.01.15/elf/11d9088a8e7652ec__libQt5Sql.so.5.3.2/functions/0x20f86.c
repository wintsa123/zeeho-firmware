// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：defaultValue
// 地址：0x20f86
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::defaultValue() const */

void QSqlField::defaultValue(void)

{
  QVariant *in_r0;
  int in_r1;

  QVariant::QVariant(in_r0,(QVariant *)(*(int *)(in_r1 + 0x10) + 0x20));
  return;
}
