// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bbb1c4、FUN_41bbe144、FUN_41bbda28、FUN_41bbe2b4、FUN_41bbb39a，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbb756
// 地址：0x41bbb756
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bbb756(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((param_3 < 1) || (param_2 < 0)) || (*(int *)(param_1 + 0x14) < param_2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41bbb1c4(*(undefined4 *)(*(int *)(param_1 + 4) + 4),uVar3,param_2,param_3 + param_2 + -1);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_41bbe144(param_1 + 0x10,param_3 * *(int *)(param_1 + 0x18));
      *(int *)(param_1 + 0x14) = param_3;
    }
    else {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
      iVar4 = FUN_41bbda28(param_1,param_2,0);
      if (iVar4 != -1) {
        local_3c[0] = '\0';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        FUN_41bbe2b4(param_1 + 0x10,iVar4,param_3 * *(int *)(param_1 + 0x18),local_3c);
      }
    }
    iVar5 = *(int *)(*param_4 + 8);
    iVar4 = *(int *)(*param_4 + 0xc);
    if (iVar4 != iVar5) {
      iVar4 = iVar4 - iVar5;
      iVar1 = FUN_41bbda28(param_1,param_2,0);
      iVar6 = 0;
      iVar5 = param_3 * *(int *)(param_1 + 0x18);
      if (iVar4 <= iVar5) {
        iVar5 = iVar4;
      }
      for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
        iVar4 = *(int *)(*param_4 + (*(int *)(*param_4 + 8) + iVar6) * 4 + 0x10);
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 4);
          if (*(int *)(iVar2 + 8) == 0) {
            FUN_41bbb39a(iVar2,*(undefined4 *)(param_1 + 4));
            *(undefined4 *)(iVar2 + 8) = uVar3;
          }
          else {
            local_3c[0] = '\x01';
            local_3c[1] = '\0';
            local_3c[2] = '\0';
            local_3c[3] = '\0';
            local_3c[4] = -0x4f;
            local_3c[5] = '\x01';
            local_3c[6] = '\0';
            local_3c[7] = '\0';
            local_34 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/itemmodels/qstandarditemmodel.cpp"
            ;
            local_30 =
            "bool QStandardItemPrivate::insertRows(int, int, const QList<QStandardItem*>&)";
            local_2c = "default";
            QMessageLogger::warning
                      (local_3c,"QStandardItem::insertRows: Ignoring duplicate insertion of item %p"
                      );
            iVar4 = 0;
          }
        }
        FUN_41bbb4e0(param_1 + 0x10,iVar1 + iVar6,iVar4);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41bbb730(*(undefined4 *)(*(int *)(param_1 + 4) + 4),uVar3,param_2,param_3);
    }
    uVar3 = 1;
  }
  return uVar3;
}
