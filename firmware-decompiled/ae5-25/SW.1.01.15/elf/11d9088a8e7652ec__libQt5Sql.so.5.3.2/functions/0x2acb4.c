// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：primeInsert
// 地址：0x2acb4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::primeInsert(int, QSqlRecord&) */

void __thiscall QSqlTableModel::primeInsert(QSqlTableModel *this,int param_1,QSqlRecord *param_2)

{
  int local_1c [2];
  void *local_14;
  int *local_10;
  QSqlRecord *pQStack_c;

  local_10 = local_1c;
  local_14 = (void *)0x0;
  local_1c[0] = param_1;
  pQStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
