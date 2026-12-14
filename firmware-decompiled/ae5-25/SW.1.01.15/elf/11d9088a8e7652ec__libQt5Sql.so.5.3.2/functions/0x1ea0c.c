// 功能：实现 value：处理相关业务逻辑；调用 QSqlQuery::value、QSqlRecord::indexOf、QSqlRecord::~QSqlRecord、FUN_0001f3dc、FUN_0001f3ae，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：value
// 地址：0x1ea0c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::value(QString const&) const */

QString * QSqlQuery::value(QString *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 *in_r2;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  (**(code **)(**(int **)(*in_r1 + 4) + 0x60))((QString *)&local_2c);
  iVar1 = QSqlRecord::indexOf((QString *)&local_2c);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&local_2c);
  if (iVar1 < 0) {
    local_2c = 1;
    uStack_28 = 0x1b9;
    local_34 = *in_r2;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_20 = "QVariant QSqlQuery::value(const QString&) const";
    local_1c = "default";
    FUN_0001f3dc();
    FUN_0001f3ae(&local_30,&local_34);
    QMessageLogger::warning
              ((char *)&local_2c,"QSqlQuery::value: unknown field name \'%s\'",
               *(int *)(local_30 + 0xc) + local_30);
    FUN_0001f4c0(&local_30);
    FUN_0001f4a6(&local_34);
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    value((int)param_1);
  }
  return param_1;
}
