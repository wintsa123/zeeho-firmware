// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QToolButton::setToolButtonStyle、QToolButton::setDefaultAction、FUN_41904232、QBasicTimer::start、QToolButton::showMenu，操作全局量 LAB_41863d08，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41904cce
// 地址：0x41904cce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41904cce(QToolButton *param_1,QAction *param_2,int param_3,int param_4)

{
  QAction *pQVar1;
  int iVar2;
  int iVar3;
  QObject *pQVar4;
  QAbstractButton *this;
  QAction *local_14;
  int iStack_10;

  switch(param_2) {
  case (QAction *)0x0:
    pQVar1 = (QAction *)**(undefined4 **)(param_3 + 4);
    break;
  case (QAction *)0x1:
    goto LAB_41863d08;
  case (QAction *)0x2:
    QToolButton::setToolButtonStyle(param_1,**(undefined4 **)(param_3 + 4));
    return;
  case (QAction *)0x3:
    QToolButton::setDefaultAction((QAction *)param_1);
    return;
  case (QAction *)0x4:
    iVar2 = *(int *)(param_1 + 4);
    param_1 = *(QToolButton **)(iVar2 + 4);
    iStack_10 = param_4;
    iVar3 = FUN_41904232();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = *(int *)(iVar2 + 0x160);
    if (iVar3 == 1) {
      return;
    }
    pQVar4 = *(QObject **)(iVar2 + 0x154);
    if ((int)pQVar4 < 1) {
      if (pQVar4 == (QObject *)0x0) goto LAB_41863d08;
    }
    else if (*(int *)(iVar2 + 0x150) == 0 && iVar3 == 0) {
      QBasicTimer::start(iVar2 + 0x150,pQVar4);
      return;
    }
    if (iVar3 != 2) {
      return;
    }
LAB_41863d08:
    QToolButton::showMenu(param_1);
    return;
  case (QAction *)0x5:
    iVar3 = *(int *)(param_1 + 4);
    this = *(QAbstractButton **)(iVar3 + 4);
    *(byte *)(iVar3 + 0x164) = *(byte *)(iVar3 + 0x164) & 0xfb;
    iVar3 = QAbstractButton::isDown(this);
    if (iVar3 == 0) {
      QWidget::repaint((QWidget *)this);
      return;
    }
    QAbstractButton::setDown(this,false);
    return;
  case (QAction *)0x6:
    iVar3 = *(int *)(param_1 + 4);
    pQVar1 = (QAction *)**(undefined4 **)(param_3 + 4);
    if (pQVar1 != (QAction *)0x0) {
      local_14 = pQVar1;
      iStack_10 = param_3;
      iVar2 = FUN_419050e8(iVar3 + 0x16c,&local_14,param_3,*(undefined4 **)(param_3 + 4),iVar3);
      if (iVar2 == 0) {
        QToolButton::triggered(*(QToolButton **)(iVar3 + 4),pQVar1);
      }
    }
    return;
  case (QAction *)0x7:
    param_1 = *(QToolButton **)(*(int *)(param_1 + 4) + 4);
    local_14 = param_2;
    iStack_10 = param_3;
    QObject::sender();
    local_14 = (QAction *)&QAction::staticMetaObject;
    pQVar1 = (QAction *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if (pQVar1 == (QAction *)0x0) {
      return;
    }
    break;
  default:
    return;
  }
  QToolButton::triggered(param_1,pQVar1);
  return;
}
