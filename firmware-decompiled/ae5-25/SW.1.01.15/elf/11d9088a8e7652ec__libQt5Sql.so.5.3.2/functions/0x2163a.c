// 功能：功能未能确认；可见对 indexOf 的调用。
// 名称：contains
// 地址：0x2163a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::contains(QString const&) const */

uint QSqlRecord::contains(QString *param_1)

{
  uint uVar1;

  uVar1 = indexOf(param_1);
  return ~uVar1 >> 0x1f;
}
