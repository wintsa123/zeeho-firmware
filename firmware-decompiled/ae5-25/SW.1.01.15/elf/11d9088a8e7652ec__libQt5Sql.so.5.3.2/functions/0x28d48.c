// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028cf8、QSqlTableModel::database、operator_new、FUN_00028d0c、QSqlDatabase::~QSqlDatabase，根据条件分支处理。
// 名称：FUN_00028d48
// 地址：0x28d48
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028d48(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 local_1c;
  undefined4 uStack_18;

  puVar5 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_00028cf8();
  if ((iVar1 != 0) && (param_1[3] == 0)) {
    QSqlTableModel::database();
    pvVar2 = operator_new(0x10);
    FUN_00028d0c(pvVar2,param_1,param_1[5],(QSqlDatabase *)&local_1c,puVar5);
    param_1[3] = pvVar2;
    QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_1c);
    piVar3 = (int *)param_1[3];
    local_1c = *param_1;
    pcVar4 = *(code **)(*piVar3 + 0xc4);
    FUN_0001f3dc();
    (*pcVar4)(piVar3,(QSqlDatabase *)&local_1c);
    FUN_0001f4a6((QSqlDatabase *)&local_1c);
    (**(code **)(*(int *)param_1[3] + 0xd8))();
  }
  return;
}
