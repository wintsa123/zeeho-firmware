// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876bae、FUN_4188a9ce、QMetaObject::cast、QObject::objectName、FUN_4186e0ca，使用字符串 "qt_rubberband"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41922f62
// 地址：0x41922f62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41922f62(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  char *pcStack_2c;

  FUN_41876bae(&local_38,*(int *)(param_2 + 4) + 0xc);
  iVar4 = 0;
  *param_1 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8) <= iVar4) break;
    iVar1 = FUN_4188a9ce(*(undefined4 *)(local_38 + (*(int *)(local_38 + 8) + iVar4) * 4 + 0x10));
    if ((iVar1 != 0) && (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)) {
      iVar2 = QMetaObject::cast((QObject *)&QFocusFrame::staticMetaObject);
      if (iVar2 == 0) {
        iVar2 = QMetaObject::cast((QObject *)&QMenu::staticMetaObject);
        if (iVar2 == 0) {
          QObject::objectName();
          local_30 = 0xd;
          pcStack_2c = "qt_rubberband";
          iVar2 = QString::operator==(aQStack_34,0xd,"qt_rubberband");
          FUN_4186e0ca(aQStack_34);
          if (iVar2 == 0) {
            if (*(uint *)*param_1 < 2) {
              piVar3 = (int *)QListData::append();
              *piVar3 = iVar1;
            }
            else {
              piVar3 = (int *)FUN_418740ca(param_1,0x7fffffff,1);
              *piVar3 = iVar1;
            }
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
  }
  FUN_4188acf2(&local_38);
  return param_1;
}
