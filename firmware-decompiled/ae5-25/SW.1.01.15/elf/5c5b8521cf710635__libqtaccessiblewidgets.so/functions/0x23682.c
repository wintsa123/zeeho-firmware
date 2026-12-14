// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::model、FUN_00024108、FUN_00024048、FUN_00024062，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023682
// 地址：0x23682
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023682(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  if (iVar1 != 0) {
    FUN_0002192e(param_2);
    iVar1 = QAbstractItemView::model();
    if (iVar1 != 0) {
      FUN_0002192e(param_2);
      iVar1 = FUN_00024108();
      if (((-1 < param_3) && (-1 < param_4)) &&
         (iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0x2e4), param_3 < *(int *)(iVar4 + 4))) {
        puVar5 = (undefined4 *)(param_3 * 0x1c + iVar4 + *(int *)(iVar4 + 0xc));
        local_44 = *puVar5;
        uStack_40 = puVar5[1];
        uStack_3c = puVar5[2];
        uStack_38 = puVar5[3];
        iVar1 = FUN_00024048(&local_44);
        if ((iVar1 != 0) && (param_4 != 0)) {
          FUN_0002192e(param_2);
          piVar3 = (int *)QAbstractItemView::model();
          uVar2 = local_44;
          pcVar6 = *(code **)(*piVar3 + 0x30);
          FUN_00024062(&local_34,&local_44);
          (*pcVar6)(&local_60,piVar3,uVar2,param_4,&local_34);
          local_44 = local_60;
          uStack_40 = uStack_5c;
          uStack_3c = uStack_58;
          uStack_38 = uStack_54;
        }
        *param_1 = local_44;
        param_1[1] = uStack_40;
        param_1[2] = uStack_3c;
        param_1[3] = uStack_38;
        return param_1;
      }
      local_34 = 1;
      uStack_30 = 0x2a8;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/accessible/widgets/itemviews.cpp"
      ;
      local_28 = "QModelIndex QAccessibleTree::indexFromLogical(int, int) const";
      local_24 = "default";
      QMessageLogger::warning();
      uVar2 = FUN_0002419e(auStack_4c,"QAccessibleTree::indexFromLogical: invalid index: ");
      uVar2 = FUN_00023faa(uVar2,param_3);
      uVar2 = FUN_00023faa(uVar2,param_4);
      piVar3 = (int *)FUN_0002419e(uVar2," for ");
      local_48 = *piVar3;
      *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
      operator<<(&local_44,&local_48,iVar1);
      FUN_000245d8(&local_44);
      FUN_000245d8(&local_48);
      FUN_000245d8(auStack_4c);
    }
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
