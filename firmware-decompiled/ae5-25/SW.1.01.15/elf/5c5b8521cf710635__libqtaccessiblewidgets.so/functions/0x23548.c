// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::model、FUN_00024128、FUN_00021e88、QAccessibleTable::indexOfChild，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023548
// 地址：0x23548
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00023548(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x20))(param_2);
    iVar1 = (**(code **)(*piVar2 + 0xc))();
    iVar3 = FUN_0002192e(param_1);
    if (iVar1 == iVar3) {
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if ((iVar1 == 0x1d) || (iVar1 = (**(code **)(*param_2 + 0x3c))(param_2), iVar1 == 0x22)) {
        iVar1 = FUN_00024128(param_1,param_2 + 5);
        return iVar1;
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if (iVar1 == 0x19) {
        iVar3 = param_2[3];
        iVar1 = FUN_00021e88(param_1);
        if (iVar1 == 0) {
          return iVar3;
        }
        return iVar3 + 1;
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if (iVar1 == 0x1a) {
        iVar3 = param_2[3];
        FUN_0002192e(param_1);
        piVar2 = (int *)QAbstractItemView::model();
        local_24 = 0xffffffff;
        uStack_20 = 0xffffffff;
        local_1c = (char *)0x0;
        local_18 = (char *)0x0;
        iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_24);
        return iVar1 * (iVar3 + 1) + iVar3 + 1;
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if (iVar1 == 0x10) {
        return 0;
      }
      local_24 = 1;
      uStack_20 = 0x1be;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/accessible/widgets/itemviews.cpp"
      ;
      local_18 = "virtual int QAccessibleTable::indexOfChild(const QAccessibleInterface*) const";
      local_14 = "default";
      QMessageLogger::warning();
      uVar4 = FUN_0002419e(auStack_2c,"WARNING QAccessibleTable::indexOfChild Fix my children...");
      uVar5 = (**(code **)(*param_2 + 0x3c))(param_2);
      uVar4 = FUN_00023faa(uVar4,uVar5);
      (**(code **)(*param_2 + 0x30))(auStack_28,param_2,0);
      FUN_00023fbe(uVar4,auStack_28);
      FUN_0001b912(auStack_28);
      FUN_000245d8(auStack_2c);
    }
  }
  return -1;
}
