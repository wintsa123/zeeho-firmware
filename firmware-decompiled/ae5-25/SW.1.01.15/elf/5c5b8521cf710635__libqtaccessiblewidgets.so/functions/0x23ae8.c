// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_00023ae8
// 地址：0x23ae8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00023ae8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *param_1 = &PTR_FUN_00024314_1_00037cbc;
  param_1[1] = &PTR_LAB_00024348_1_00037d44;
  param_1[2] = &PTR_LAB_0002434e_1_00037d74;
  FUN_000240d0();
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  param_1[5] = *param_3;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  param_1[8] = uVar5;
  param_1[9] = param_4;
  iVar1 = FUN_00024048(param_3);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x351;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/accessible/widgets/itemviews.cpp"
    ;
    local_20 =
    "QAccessibleTableCell::QAccessibleTableCell(QAbstractItemView*, const QModelIndex&, QAccessible::Role)"
    ;
    local_1c = "default";
    QMessageLogger::warning();
    piVar2 = (int *)FUN_0002419e(auStack_30,
                                 "QAccessibleTableCell::QAccessibleTableCell with invalid index: ");
    local_34 = *piVar2;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    operator<<(auStack_38,&local_34,param_3);
    FUN_000245d8(auStack_38);
    FUN_000245d8(&local_34);
    FUN_000245d8(auStack_30);
  }
  return param_1;
}
