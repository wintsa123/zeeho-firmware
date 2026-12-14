// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020a18、FUN_00020882、QObject::objectName、QMetaObject::cast、QListData::append，使用字符串 "qt_rubberband"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fa38
// 地址：0x1fa38
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001fa38(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_3c;
  uint *local_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  char *local_2c;

  if (param_2 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    iVar5 = 0;
    FUN_00020a18(&local_3c,*(int *)(param_2 + 4) + 0xc);
    local_38 = &QListData::shared_null;
    while( true ) {
      puVar1 = local_38;
      if (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) <= iVar5) break;
      iVar2 = FUN_00020882(*(undefined4 *)(local_3c + (*(int *)(local_3c + 8) + iVar5) * 4 + 0x10));
      if (iVar2 != 0) {
        QObject::objectName();
        if ((param_3 != 0) || (-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f)) {
          iVar3 = QMetaObject::cast((QObject *)&QFocusFrame::staticMetaObject);
          if (iVar3 == 0) {
            puVar6 = &QMenu::staticMetaObject;
            iVar3 = QMetaObject::cast((QObject *)&QMenu::staticMetaObject);
            if (iVar3 == 0) {
              local_30 = 0xd;
              local_2c = "qt_rubberband";
              iVar3 = QString::operator==(aQStack_34,0xd,"qt_rubberband","qt_rubberband",param_3,
                                          puVar6);
              if (iVar3 == 0) {
                local_30 = 0x20;
                local_2c = "qt_qmainwindow_extended_splitter";
                iVar3 = QString::operator==(aQStack_34,0x20,"qt_qmainwindow_extended_splitter",
                                            "qt_qmainwindow_extended_splitter",param_3,puVar6);
                if (iVar3 == 0) {
                  if (*local_38 < 2) {
                    piVar4 = (int *)QListData::append();
                    *piVar4 = iVar2;
                  }
                  else {
                    piVar4 = (int *)FUN_0001e6e4(&local_38,0x7fffffff,1);
                    *piVar4 = iVar2;
                  }
                }
              }
            }
          }
        }
        FUN_0001b912(aQStack_34);
      }
      iVar5 = iVar5 + 1;
    }
    local_38 = &QListData::shared_null;
    *param_1 = puVar1;
    FUN_0001e540(&local_38);
    FUN_00020a62(&local_3c);
  }
  return param_1;
}
