// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::model、QAbstractItemView::rootIndex、FUN_00024048、QAccessibleTable::cellAt，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023434
// 地址：0x23434
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023434(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  uVar3 = 0;
  if (iVar1 != 0) {
    FUN_0002192e(param_1);
    piVar2 = (int *)QAbstractItemView::model();
    pcVar4 = *(code **)(*piVar2 + 0x30);
    FUN_0002192e(param_1);
    QAbstractItemView::rootIndex();
    (*pcVar4)(auStack_44,piVar2,param_2,param_3,&local_34);
    iVar1 = FUN_00024048(auStack_44);
    if (iVar1 == 0) {
      local_34 = 1;
      uStack_30 = 0x98;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/accessible/widgets/itemviews.cpp"
      ;
      local_28 = "virtual QAccessibleInterface* QAccessibleTable::cellAt(int, int) const";
      local_24 = "default";
      QMessageLogger::warning();
      piVar2 = (int *)FUN_0002419e(auStack_58,"QAccessibleTable::cellAt: invalid index: ");
      local_54 = *piVar2;
      *(int *)(local_54 + 0xc) = *(int *)(local_54 + 0xc) + 1;
      operator<<(auStack_50,&local_54,auStack_44);
      piVar2 = (int *)FUN_0002419e(auStack_50," for ");
      local_4c = *piVar2;
      *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
      uVar3 = FUN_0002192e(param_1);
      operator<<(auStack_48,&local_4c,uVar3);
      FUN_000245d8(auStack_48);
      FUN_000245d8(&local_4c);
      FUN_000245d8(auStack_50);
      FUN_000245d8(&local_54);
      FUN_000245d8(auStack_58);
      uVar3 = 0;
    }
    else {
      pcVar4 = *(code **)(*param_1 + 0x7c);
      uVar3 = FUN_00024128(param_1,auStack_44);
      uVar3 = (*pcVar4)(param_1,uVar3);
    }
  }
  return uVar3;
}
