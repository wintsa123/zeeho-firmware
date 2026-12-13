// 功能：QResource：注册 Resource。
// 名称：registerResource
// 地址：0x4156258a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::registerResource(QString const&, QString const&) */

int QResource::registerResource(QString *param_1,QString *param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_40;
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = *(int **)param_2;
  FUN_414d5462();
  FUN_415611f0(&local_40,&local_34);
  FUN_414d7bdc(&local_34);
  if (*(int *)(local_40 + 4) != 0) {
    local_30 = 0;
    local_34 = &local_40;
    sVar1 = FUN_41560a9c(&local_34);
    if (sVar1 != 0x2f) {
      local_34 = (int *)0x1;
      local_30 = 0x422;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qresource.cpp";
      local_28 = "static bool QResource::registerResource(const QString&, const QString&)";
      local_24 = "default";
      FUN_414dc7d4(aQStack_3c,param_1);
      uVar3 = QByteArray::data(aQStack_3c);
      FUN_414dc7d4(aQStack_38,param_2);
      uVar4 = QByteArray::data(aQStack_38);
      QMessageLogger::warning
                ((char *)&local_34,
                 "QDir::registerResource: Registering a resource [%s] must be rooted in an absolute path (start with /) [%s]"
                 ,uVar3,uVar4);
      iVar5 = 0;
      FUN_414d7bbc(aQStack_38);
      FUN_414d7bbc(aQStack_3c);
      goto LAB_4156266e;
    }
  }
  piVar2 = operator_new(0x28);
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *piVar2 = (int)&DAT_41782e78;
  piVar2[5] = local_40;
  FUN_414d5462();
  piVar2[6] = 0;
  *piVar2 = (int)&DAT_41782e90;
  piVar2[9] = 0;
  piVar2[7] = (int)QArrayData::shared_null;
  piVar2[8] = 0;
  iVar5 = FUN_41562c6c(piVar2,param_1);
  if (iVar5 == 0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  else {
    FUN_414f55b6(piVar2 + 4);
    uVar3 = FUN_41560d0e();
    FUN_414de02c(aQStack_38,uVar3);
    uVar3 = FUN_41560c7c();
    local_34 = piVar2;
    FUN_41562a94(uVar3,&local_34);
    FUN_41560bfa(aQStack_38);
  }
LAB_4156266e:
  FUN_414d7bdc(&local_40);
  return iVar5;
}
