// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f770、QReadWriteLock::lockForRead、FUN_00020b32、QSqlDatabase::QSqlDatabase、QReadWriteLock::unlock，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_000207ce，根据条件分支处理。
// 名称：FUN_000207a4
// 地址：0x207a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlDatabase * FUN_000207a4(QSqlDatabase *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  QSqlDatabase aQStack_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar1 = (int *)FUN_0001f770();
  QReadWriteLock::lockForRead();
  if (*(int *)(*piVar1 + 0xc) != 0) {
    piVar4 = (int *)FUN_00020b32(piVar1,param_2,0);
    if (*piVar4 != *piVar1) {
      QSqlDatabase::QSqlDatabase(param_1,(QSqlDatabase *)(*piVar4 + 0xc));
      goto LAB_000207ce;
    }
  }
  QSqlDatabase::QSqlDatabase(param_1);
LAB_000207ce:
  QReadWriteLock::unlock();
  iVar2 = QSqlDatabase::isValid(param_1);
  if ((((iVar2 != 0) && (iVar2 = QSqlDatabase::isOpen(param_1), iVar2 == 0)) && (param_3 != 0)) &&
     (iVar2 = QSqlDatabase::open(), iVar2 == 0)) {
    local_2c = 1;
    uStack_28 = 0x11c;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
    local_20 = "static QSqlDatabase QSqlDatabasePrivate::database(const QString&, bool)";
    local_1c = "default";
    QMessageLogger::warning();
    uVar3 = FUN_000209cc(auStack_44,"QSqlDatabasePrivate::database: unable to open database:");
    QSqlDatabase::lastError(aQStack_3c);
    QSqlError::text();
    FUN_00020926(uVar3,auStack_40);
    FUN_0001f4a6(auStack_40);
    QSqlError::~QSqlError((QSqlError *)aQStack_3c);
    FUN_00020e7e(auStack_44);
  }
  return param_1;
}
