// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlDatabasePrivate::invalidateDb、FUN_000208de、QMessageLogger::warning、FUN_0001f4c0、FUN_00020120，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020144
// 地址：0x20144
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020144(int *param_1,undefined4 param_2,int param_3)

{
  int local_30;
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(int *)*param_1 != 1) && (param_3 != 0)) {
    local_2c = (undefined4 *)0x1;
    uStack_28 = 0xee;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
    local_20 =
    "static void QSqlDatabasePrivate::invalidateDb(const QSqlDatabase&, const QString&, bool)";
    local_1c = "default";
    FUN_000208de(&local_30);
    QMessageLogger::warning
              ((char *)&local_2c,
               "QSqlDatabasePrivate::removeDatabase: connection \'%s\' is still in use, all queries will cease to work."
               ,*(int *)(local_30 + 0xc) + local_30);
    FUN_0001f4c0(&local_30);
    FUN_00020120(*param_1);
    local_2c = *(undefined4 **)(*param_1 + 0x28);
    if (local_2c != &QArrayData::shared_null) {
      *(undefined4 **)(*param_1 + 0x28) = &QArrayData::shared_null;
      FUN_0001f4a6(&local_2c);
    }
  }
  return;
}
