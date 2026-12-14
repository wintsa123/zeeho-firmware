// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlDatabase::QSqlDatabase、QSqlDatabase::isValid、strlen、QString::fromLatin1_helper、QSqlDatabase::database，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001efe8
// 地址：0x1efe8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001efe8(QSqlQuery *param_1,QString *param_2,QSqlDatabase *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  QSqlResult *pQVar5;
  QString *pQStack_24;
  QSqlDatabase *local_20;
  undefined4 uStack_1c;

  pQStack_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&pQStack_24,param_3);
  iVar2 = QSqlDatabase::isValid((QSqlDatabase *)&pQStack_24);
  pcVar1 = QSqlDatabase::defaultConnection;
  if (iVar2 == 0) {
    if (QSqlDatabase::defaultConnection == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(QSqlDatabase::defaultConnection);
    }
    local_20 = (QSqlDatabase *)QString::fromLatin1_helper(pcVar1,sVar3);
    QSqlDatabase::database((QString *)&uStack_1c,SUB41(&local_20,0));
    QSqlDatabase::operator=((QSqlDatabase *)&pQStack_24,(QSqlDatabase *)&uStack_1c);
    QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&uStack_1c);
    FUN_0001f4a6(&local_20);
  }
  iVar2 = QSqlDatabase::isValid((QSqlDatabase *)&pQStack_24);
  if (iVar2 != 0) {
    piVar4 = (int *)QSqlDatabase::driver((QSqlDatabase *)&pQStack_24);
    pQVar5 = (QSqlResult *)(**(code **)(*piVar4 + 100))();
    QSqlQuery::QSqlQuery((QSqlQuery *)&uStack_1c,pQVar5);
    QSqlQuery::operator=(param_1,(QSqlQuery *)&uStack_1c);
    QSqlQuery::~QSqlQuery((QSqlQuery *)&uStack_1c);
  }
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QSqlQuery::exec(param_1,param_2);
  }
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&pQStack_24);
  return;
}
