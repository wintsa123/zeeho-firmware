// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isEnabled、QAction::isSeparator、QAction::isEnabled、FUN_418739be、QApplication::activePopupWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ea87e
// 地址：0x418ea87e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea87e(int *param_1,QAction *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  QAction *local_3c;
  code *local_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 local_2c;

  if (param_2 != (QAction *)0x0) {
    iVar4 = param_1[1];
    iVar1 = QWidget::isEnabled();
    if ((iVar1 != 0) &&
       ((param_3 != 0 ||
        ((iVar1 = QAction::isSeparator(param_2), iVar1 == 0 &&
         (iVar1 = QAction::isEnabled(param_2), iVar1 != 0)))))) {
      (**(code **)(*param_1 + 0x10))(auStack_40,param_1);
      if (param_3 == 0) {
        iVar1 = FUN_418739be(iVar4,0x67);
        if (iVar1 == 0) {
          iVar1 = QApplication::activePopupWidget();
          while ((iVar1 != 0 && (iVar1 = FUN_418ec818(), iVar1 != 0))) {
            if (iVar1 == iVar4) {
              FUN_418ea7d0(param_1);
            }
            iVar1 = FUN_4186e0fe(*(int *)(iVar1 + 4) + 0x150);
          }
        }
        else {
          FUN_418ea7d0(param_1);
        }
      }
      FUN_418e8964(param_1,auStack_40,param_2,param_3,param_4);
      if (param_3 == 1) {
        iVar1 = QAccessible::isActive();
        if (iVar1 != 0) {
          local_3c = param_2;
          QWidget::actions();
          uVar2 = FUN_4188ac96((QAccessibleEvent *)&local_38,&local_3c,0);
          FUN_4188acdc((QAccessibleEvent *)&local_38);
          local_38 = QFont::QFont;
          local_34 = 0x8005;
          iStack_30 = iVar4;
          local_2c = uVar2;
          QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
        }
        pQVar3 = (QWidget *)FUN_418e82a8(param_1);
        QAction::showStatusText(param_2,pQVar3);
      }
      else {
        FUN_4186e10c(param_1 + 0x66,0);
      }
      FUN_418ec8a8(auStack_40);
    }
  }
  return;
}
