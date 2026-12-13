// 功能：QToolButton：设置 DefaultAction。
// 名称：setDefaultAction
// 地址：0x419046d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::setDefaultAction(QAction*) */

void QToolButton::setDefaultAction(QAction *param_1)

{
  bool bVar1;
  int iVar2;
  QAction *in_r1;
  int iVar3;
  QAction *local_24;
  QIcon aQStack_20 [8];

  iVar3 = *(int *)(param_1 + 4);
  local_24 = in_r1;
  iVar2 = FUN_41904232(iVar3);
  *(QAction **)(iVar3 + 0x168) = local_24;
  if (local_24 != (QAction *)0x0) {
    QWidget::actions();
    iVar3 = FUN_419050e8(aQStack_20,&local_24);
    FUN_4188acdc(aQStack_20);
    if (iVar3 == 0) {
      QWidget::addAction(param_1);
    }
    QAction::iconText();
    QAbstractButton::setText((QString *)param_1);
    FUN_4186e0ca(aQStack_20);
    QAction::icon();
    QAbstractButton::setIcon((QAbstractButton *)param_1,aQStack_20);
    QIcon::~QIcon(aQStack_20);
    iVar3 = QAction::menu(local_24);
    if ((iVar3 != 0) && (iVar2 == 0)) {
      setPopupMode((QToolButton *)param_1,1);
    }
    bVar1 = (bool)QAction::isCheckable(local_24);
    QAbstractButton::setCheckable((QAbstractButton *)param_1,bVar1);
    bVar1 = (bool)QAction::isChecked(local_24);
    QAbstractButton::setChecked((QAbstractButton *)param_1,bVar1);
    bVar1 = (bool)QAction::isEnabled(local_24);
    QWidget::setEnabled((QWidget *)param_1,bVar1);
    if (*(char *)(*(int *)(local_24 + 4) + 0x80) < '\0') {
      QAction::font();
      QWidget::setFont((QWidget *)param_1,(QFont *)aQStack_20);
      QFont::~QFont((QFont *)aQStack_20);
    }
  }
  return;
}
