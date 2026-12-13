// 功能：QLoggingCategory：设置 FilterRules。
// 名称：setFilterRules
// 地址：0x41574c46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::setFilterRules(QString const&) */

void QLoggingCategory::setFilterRules(QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = FUN_41574fa4();
  local_3c = QArrayData::shared_null;
  puStack_38 = QArrayData::shared_null;
  local_34 = &DAT_416849d4;
  QString::operator=((QString *)&local_3c,(QString *)&local_34);
  FUN_414d7bdc((QString *)&local_34);
  FUN_41575528((QString *)&local_3c,param_1);
  FUN_414de02c(auStack_44,iVar1);
  iVar2 = FUN_41574c58();
  if (iVar2 != 0) {
    local_34 = (undefined *)0x1;
    uStack_30 = 0x158;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qloggingregistry.cpp"
    ;
    local_28 = "setApiRules";
    local_24 = "qt.core.logging";
    QMessageLogger::debug((char *)&local_34,"Loading logging rules set by Qt API ...");
  }
  FUN_41575a62(&local_40,&puStack_38);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = local_40;
  local_40 = uVar3;
  FUN_41575a62((QString *)&local_34,iVar1 + 0xc);
  FUN_41575a04((QString *)&local_34);
  FUN_41575a04(&local_40);
  FUN_415753c4(iVar1);
  FUN_41574c94(auStack_44);
  FUN_41575a1a((QString *)&local_3c);
  return;
}
