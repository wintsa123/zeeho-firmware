// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QSqlDatabase::isValid、FUN_000209cc、QSqlDatabase、QSqlDatabase::driverName，使用字符串 "QSqlDatabase(invalid)"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x20654
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSqlDatabase const&) */

int * operator<<(int *param_1,int *param_2,QSqlDatabase *param_3)

{
  int iVar1;
  QTextStream *this;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar1 = QSqlDatabase::isValid(param_3);
  if (iVar1 == 0) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    FUN_000209cc(param_2,"QSqlDatabase(invalid)");
  }
  else {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar2 = FUN_000209cc(param_2,"QSqlDatabase(driver=\"");
    QSqlDatabase::driverName();
    uVar2 = FUN_00020926(uVar2,auStack_38);
    uVar2 = FUN_000209cc(uVar2,"\", database=\"");
    QSqlDatabase::databaseName();
    uVar2 = FUN_00020926(uVar2,auStack_34);
    uVar2 = FUN_000209cc(uVar2,"\", host=\"");
    QSqlDatabase::hostName();
    uVar2 = FUN_00020926(uVar2,auStack_30);
    puVar3 = (undefined4 *)FUN_000209cc(uVar2,"\", port=");
    iVar1 = QSqlDatabase::port(param_3);
    QTextStream::operator<<((QTextStream *)*puVar3,iVar1);
    uVar2 = FUN_00020912(puVar3);
    uVar2 = FUN_000209cc(uVar2,", user=\"");
    QSqlDatabase::userName();
    uVar2 = FUN_00020926(uVar2,auStack_2c);
    puVar3 = (undefined4 *)FUN_000209cc(uVar2,"\", open=");
    iVar1 = QSqlDatabase::isOpen(param_3);
    if (iVar1 == 0) {
      pcVar4 = "false";
    }
    else {
      pcVar4 = "true";
    }
    QTextStream::operator<<((QTextStream *)*puVar3,pcVar4);
    uVar2 = FUN_00020912(puVar3);
    FUN_000209cc(uVar2,")");
    FUN_0001f4a6(auStack_2c);
    FUN_0001f4a6(auStack_30);
    FUN_0001f4a6(auStack_34);
    FUN_0001f4a6(auStack_38);
  }
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar5 = *param_2;
  iVar1 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar1 + 1;
  return param_1;
}
