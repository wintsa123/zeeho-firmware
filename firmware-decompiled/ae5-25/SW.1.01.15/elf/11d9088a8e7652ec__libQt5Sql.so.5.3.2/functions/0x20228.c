// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f770、FUN_0001f738、FUN_00020b8c、FUN_00020df6、FUN_00020144，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020228
// 地址：0x20228
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020228(int *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = FUN_0001f770();
  local_3c = iVar1 + 4;
  FUN_0001f738(&local_3c);
  iVar2 = FUN_00020b8c(iVar1,param_2);
  if (iVar2 != 0) {
    FUN_00020df6((QSqlDatabase *)&local_34,iVar1,param_2);
    FUN_00020144((QSqlDatabase *)&local_34,param_2,1);
    QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_34);
    local_34 = 1;
    uStack_30 = 0x109;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
    local_28 = "static void QSqlDatabasePrivate::addDatabase(const QSqlDatabase&, const QString&)";
    local_24 = "default";
    FUN_000208de(&local_38,param_2);
    FUN_000208b0(&local_38);
    QMessageLogger::warning
              ((char *)&local_34,
               "QSqlDatabasePrivate::addDatabase: duplicate connection name \'%s\', old connection removed."
               ,*(int *)(local_38 + 0xc) + local_38);
    FUN_0001f4c0(&local_38);
  }
  FUN_00020d5a(iVar1,param_2,param_1);
  QString::operator=((QString *)(*param_1 + 0x28),param_2);
  FUN_0001f722(&local_3c);
  return;
}
