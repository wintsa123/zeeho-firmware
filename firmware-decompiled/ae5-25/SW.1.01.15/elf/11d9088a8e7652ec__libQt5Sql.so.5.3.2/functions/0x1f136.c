// 功能：实现 prepare：处理相关业务逻辑；调用 QSqlQuery::prepare、QSqlError::QSqlError、QSqlError::~QSqlError、FUN_0001f4a6、isForwardOnly，使用字符串 "QSqlQuery::prepare: no driver"，并访问全局量 LAB_0001f1c0，根据条件分支处理。
// 名称：prepare
// 地址：0x1f136
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::prepare(QString const&) */

undefined4 __thiscall QSqlQuery::prepare(QSqlQuery *this,QString *param_1)

{
  int *piVar1;
  QSqlResult *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QSqlDriver *this_00;
  char *pcVar5;
  code *pcVar6;
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (**(int **)this == 1) {
    piVar1 = (int *)(*(int **)this)[1];
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
    piVar1 = *(int **)(*(int *)this + 4);
    pcVar6 = *(code **)(*piVar1 + 0x14);
    local_48 = &QArrayData::shared_null;
    puStack_44 = &QArrayData::shared_null;
    local_40 = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)&local_3c,&local_48,&puStack_44,0,&local_40);
    (*pcVar6)(piVar1,(QSqlQuery *)&local_3c);
    QSqlError::~QSqlError((QSqlError *)&local_3c);
    FUN_0001f4a6(&local_40);
    FUN_0001f4a6(&puStack_44);
    FUN_0001f4a6(&local_48);
    (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xffffffff);
  }
  else {
    isForwardOnly();
    piVar1 = (int *)driver(this);
    pQVar2 = (QSqlResult *)(**(code **)(*piVar1 + 100))();
    QSqlQuery((QSqlQuery *)&local_3c,pQVar2);
    operator=(this,(QSqlQuery *)&local_3c);
    ~QSqlQuery((QSqlQuery *)&local_3c);
    setForwardOnly(SUB41(this,0));
  }
  pQVar2 = *(QSqlResult **)(*(int *)this + 4);
  pcVar6 = *(code **)(*(int *)pQVar2 + 0x74);
  uVar3 = QSqlResult::numericalPrecisionPolicy(pQVar2);
  (*pcVar6)(pQVar2,uVar3);
  iVar4 = driver(this);
  if (iVar4 == 0) {
    uStack_38 = 0x3c4;
    pcVar5 = "QSqlQuery::prepare: no driver";
LAB_0001f1c0:
    local_2c = "default";
    local_30 = "bool QSqlQuery::prepare(const QString&)";
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_3c = 1;
    QMessageLogger::warning((char *)&local_3c,pcVar5);
  }
  else {
    piVar1 = (int *)driver(this);
    iVar4 = (**(code **)(*piVar1 + 0x30))();
    if (iVar4 != 0) {
      this_00 = (QSqlDriver *)driver(this);
      iVar4 = QSqlDriver::isOpenError(this_00);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)param_1 + 4) != 0) {
          uVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x2c))
                            (*(int **)(*(int *)this + 4),param_1);
          return uVar3;
        }
        uStack_38 = 0x3cc;
        pcVar5 = "QSqlQuery::prepare: empty query";
        goto LAB_0001f1c0;
      }
    }
    local_3c = 1;
    uStack_38 = 0x3c8;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_30 = "bool QSqlQuery::prepare(const QString&)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QSqlQuery::prepare: database not open");
  }
  return 0;
}
