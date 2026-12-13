// 功能：发出 QSqlTableModel 的 beforeUpdate 信号。
// 名称：beforeUpdate
// 地址：0x2ad10
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::beforeUpdate(int, QSqlRecord&) */

void QSqlTableModel::beforeUpdate(int param_1,QSqlRecord *param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
