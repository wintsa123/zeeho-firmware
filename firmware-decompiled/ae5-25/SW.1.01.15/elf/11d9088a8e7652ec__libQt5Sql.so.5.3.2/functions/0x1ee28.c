// 功能：实现 exec：处理相关业务逻辑；调用 QSqlQuery::exec、QSqlResult::clear、QSqlError::QSqlError、QSqlError::~QSqlError、FUN_0001f4a6，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：exec
// 地址：0x1ee28
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::exec(QString const&) */

undefined4 __thiscall QSqlQuery::exec(QSqlQuery *this,QString *param_1)

{
  int *piVar1;
  QSqlResult *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QSqlDriver *this_00;
  code *pcVar5;
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (**(int **)this == 1) {
    QSqlResult::clear((QSqlResult *)(*(int **)this)[1]);
    (**(code **)(**(int **)(*(int *)this + 4) + 0x10))(*(int **)(*(int *)this + 4),0);
    piVar1 = *(int **)(*(int *)this + 4);
    pcVar5 = *(code **)(*piVar1 + 0x14);
    local_48 = &QArrayData::shared_null;
    puStack_44 = &QArrayData::shared_null;
    local_40 = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)&local_3c,&local_48,&puStack_44,0,&local_40);
    (*pcVar5)(piVar1,(QSqlQuery *)&local_3c);
    QSqlError::~QSqlError((QSqlError *)&local_3c);
    FUN_0001f4a6(&local_40);
    FUN_0001f4a6(&puStack_44);
    FUN_0001f4a6(&local_48);
    (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xffffffff);
    pQVar2 = *(QSqlResult **)(*(int *)this + 4);
    pcVar5 = *(code **)(*(int *)pQVar2 + 0x74);
    uVar3 = QSqlResult::numericalPrecisionPolicy(pQVar2);
    (*pcVar5)(pQVar2,uVar3);
  }
  else {
    isForwardOnly();
    piVar1 = (int *)driver(this);
    pQVar2 = (QSqlResult *)(**(code **)(*piVar1 + 100))();
    QSqlQuery((QSqlQuery *)&local_3c,pQVar2);
    operator=(this,(QSqlQuery *)&local_3c);
    ~QSqlQuery((QSqlQuery *)&local_3c);
    pQVar2 = *(QSqlResult **)(*(int *)this + 4);
    pcVar5 = *(code **)(*(int *)pQVar2 + 0x74);
    uVar3 = QSqlResult::numericalPrecisionPolicy(pQVar2);
    (*pcVar5)(pQVar2,uVar3);
    setForwardOnly(SUB41(this,0));
  }
  piVar1 = *(int **)(*(int *)this + 4);
  pcVar5 = *(code **)(*piVar1 + 0x18);
  QString::trimmed();
  (*pcVar5)(piVar1,(QSqlQuery *)&local_3c);
  FUN_0001f4a6((QSqlQuery *)&local_3c);
  piVar1 = (int *)driver(this);
  iVar4 = (**(code **)(*piVar1 + 0x30))();
  if (iVar4 != 0) {
    this_00 = (QSqlDriver *)driver(this);
    iVar4 = QSqlDriver::isOpenError(this_00);
    if (iVar4 == 0) {
      if (*(int *)(*(int *)param_1 + 4) == 0) {
        local_3c = 1;
        uStack_38 = 0x187;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
        local_30 = "bool QSqlQuery::exec(const QString&)";
        local_2c = "default";
        QMessageLogger::warning((char *)&local_3c,"QSqlQuery::exec: empty query");
        return 0;
      }
      uVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x40))
                        (*(int **)(*(int *)this + 4),param_1);
      return uVar3;
    }
  }
  local_3c = 1;
  uStack_38 = 0x183;
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
  local_30 = "bool QSqlQuery::exec(const QString&)";
  local_2c = "default";
  QMessageLogger::warning((char *)&local_3c,"QSqlQuery::exec: database not open");
  return 0;
}
