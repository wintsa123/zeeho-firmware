// 功能：QMainWindow：创建 PopupMenu。
// 名称：createPopupMenu
// 地址：0x418e4256
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::createPopupMenu() */

QMenu * __thiscall QMainWindow::createPopupMenu(QMainWindow *this)

{
  QMenu *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  Data *local_34;
  Data *local_30;
  undefined4 *local_2c [2];

  iVar2 = *(int *)(this + 4);
  local_2c[0] = &QArrayData::shared_null;
  local_34 = (Data *)&QListData::shared_null;
  qt_qFindChildren_helper(this,local_2c,&QDockWidget::staticMetaObject,&local_34,1);
  FUN_4186e0ca(local_2c);
  if (*(int *)(local_34 + 0xc) == *(int *)(local_34 + 8)) {
    this_00 = (QMenu *)0x0;
  }
  else {
    iVar3 = 0;
    this_00 = operator_new(0x18);
    QMenu::QMenu(this_00,(QWidget *)this);
    while( true ) {
      if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar3) break;
      if (this == *(QMainWindow **)
                   (*(int *)(*(int *)(local_34 + (*(int *)(local_34 + 8) + iVar3) * 4 + 0x10) + 4) +
                   8)) {
        FUN_418d7bcc(local_2c,*(int *)(iVar2 + 0x100) + 0xbc);
        iVar1 = FUN_418dc2e8(local_2c);
        FUN_4189290c(local_2c);
        if (iVar1 == 0) {
          QDockWidget::toggleViewAction
                    (*(QDockWidget **)(local_34 + (*(int *)(local_34 + 8) + iVar3) * 4 + 0x10));
          QWidget::addAction((QAction *)this_00);
        }
      }
      iVar3 = iVar3 + 1;
    }
    QMenu::addSeparator(this_00);
  }
  local_2c[0] = &QArrayData::shared_null;
  local_30 = (Data *)&QListData::shared_null;
  qt_qFindChildren_helper(this,local_2c,&QToolBar::staticMetaObject,&local_30,1);
  FUN_4186e0ca(local_2c);
  if (*(int *)(local_30 + 0xc) != *(int *)(local_30 + 8)) {
    if (this_00 == (QMenu *)0x0) {
      this_00 = operator_new(0x18);
      QMenu::QMenu(this_00,(QWidget *)this);
    }
    iVar3 = 0;
    while( true ) {
      if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar3) break;
      if (this == *(QMainWindow **)
                   (*(int *)(*(int *)(local_30 + (*(int *)(local_30 + 8) + iVar3) * 4 + 0x10) + 4) +
                   8)) {
        FUN_4191238c(local_2c,*(int *)(iVar2 + 0x100) + 0x24);
        iVar1 = FUN_418dc2e8(local_2c);
        FUN_4189290c(local_2c);
        if (iVar1 == 0) {
          QToolBar::toggleViewAction
                    (*(QToolBar **)(local_30 + (*(int *)(local_30 + 8) + iVar3) * 4 + 0x10));
          QWidget::addAction((QAction *)this_00);
        }
      }
      iVar3 = iVar3 + 1;
    }
  }
  iVar2 = FUN_4186e0b6(local_30);
  if (iVar2 == 0) {
    QListData::dispose(local_30);
  }
  iVar2 = FUN_4186e0b6(local_34);
  if (iVar2 == 0) {
    QListData::dispose(local_34);
  }
  return this_00;
}
