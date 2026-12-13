// 功能：QCalendarWidget：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x418c6544
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::eventFilter(QObject*, QEvent*) */

int __thiscall QCalendarWidget::eventFilter(QCalendarWidget *this,QObject *param_1,QEvent *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QWidget aQStack_50 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (*(short *)(param_2 + 8) == 2) {
    iVar5 = *(int *)(this + 4);
    iVar1 = QWidget::hasFocus(*(QWidget **)(iVar5 + 0x130));
    if (iVar1 != 0) {
      iVar2 = QWidget::window((QWidget *)this);
      iVar3 = QWidget::window((QWidget *)param_1);
      if (iVar3 == iVar2) {
        uVar4 = FUN_4187385a(*(undefined4 *)(param_2 + 0x14));
        local_34 = FUN_4187385a(*(undefined4 *)(param_2 + 0x18));
        local_38 = uVar4;
        QWidget::mapTo(aQStack_50,(QPoint *)param_1);
        local_48 = 0;
        uStack_44 = 0;
        QWidget::mapTo((QWidget *)&local_40,*(QPoint **)(iVar5 + 0x130));
        iVar2 = *(int *)(*(int *)(iVar5 + 0x130) + 0x14);
        local_38 = local_40;
        local_30 = local_40 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_34 = local_3c;
        local_2c = local_3c + (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
        iVar2 = QRect::contains((QPoint *)&local_38,SUB41(aQStack_50,0));
        if (iVar2 == 0) {
          param_2[10] = (QEvent)((byte)param_2[10] | 4);
          FUN_418c6490(iVar5);
          QWidget::setFocus((QWidget *)this,7);
          return iVar1;
        }
      }
    }
  }
  iVar1 = QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  return iVar1;
}
