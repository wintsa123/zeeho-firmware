// 功能：功能未能确认；可见对 QSqlError、QObjectPrivate 的调用。
// 名称：FUN_00022cf4
// 地址：0x22cf4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_00022cf4(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00022cf4_1_0003c678;
  QSqlError::~QSqlError((QSqlError *)(param_1 + 0x48));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
