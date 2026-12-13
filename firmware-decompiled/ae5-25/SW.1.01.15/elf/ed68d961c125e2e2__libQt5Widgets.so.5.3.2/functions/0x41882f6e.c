// 功能：QWidget：设置 TabOrder。
// 名称：setTabOrder
// 地址：0x41882f6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setTabOrder(QWidget*, QWidget*) */

void QWidget::setTabOrder(QWidget *param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  QWidget *pQVar3;
  int iVar4;
  QWidget *pQVar5;
  int iVar6;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((((param_1 != (QWidget *)0x0) && (param_2 != (QWidget *)0x0)) &&
      (iVar1 = focusPolicy(param_1), iVar1 != 0)) && (iVar1 = focusPolicy(param_2), iVar1 != 0)) {
    iVar1 = window(param_1);
    iVar2 = window(param_2);
    if (iVar1 == iVar2) {
      pQVar3 = (QWidget *)focusProxy(param_1);
      if (pQVar3 != (QWidget *)0x0) {
        local_34 = &QArrayData::shared_null;
        local_38 = &QListData::shared_null;
        qt_qFindChildren_helper(param_1,&local_34,&staticMetaObject,&local_38,1);
        FUN_4186e0ca(&local_34);
        iVar1 = local_38[3] - local_38[2];
        do {
          iVar1 = iVar1 + -1;
          param_1 = pQVar3;
          if (iVar1 < 0) break;
          param_1 = (QWidget *)local_38[local_38[2] + iVar1 + 4];
          iVar2 = window(param_1);
          iVar4 = window(pQVar3);
        } while ((iVar2 != iVar4) || (iVar2 = focusPolicy(param_1), pQVar3 = param_1, iVar2 == 0));
        FUN_41873d92(&local_38);
        if (param_1 == param_2) {
          return;
        }
      }
      pQVar3 = (QWidget *)focusProxy(param_2);
      iVar1 = *(int *)(param_1 + 4);
      pQVar5 = *(QWidget **)(iVar1 + 0x44);
      if (pQVar3 != (QWidget *)0x0) {
        param_2 = pQVar3;
      }
      if ((param_2 != pQVar5) && (param_2 != param_1)) {
        iVar6 = *(int *)(param_2 + 4);
        iVar2 = *(int *)(iVar6 + 0x44);
        iVar4 = *(int *)(iVar6 + 0x48);
        *(QWidget **)(*(int *)(pQVar5 + 4) + 0x48) = param_2;
        *(QWidget **)(iVar1 + 0x44) = param_2;
        *(QWidget **)(iVar6 + 0x44) = pQVar5;
        *(QWidget **)(iVar6 + 0x48) = param_1;
        *(int *)(*(int *)(iVar4 + 4) + 0x44) = iVar2;
        *(int *)(*(int *)(iVar2 + 4) + 0x48) = iVar4;
      }
    }
    else {
      local_34 = (undefined4 *)0x1;
      uStack_30 = 0x18cb;
      local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
      local_28 = "static void QWidget::setTabOrder(QWidget*, QWidget*)";
      local_24 = "default";
      QMessageLogger::warning
                ((char *)&local_34,
                 "QWidget::setTabOrder: \'first\' and \'second\' must be in the same window");
    }
  }
  return;
}
