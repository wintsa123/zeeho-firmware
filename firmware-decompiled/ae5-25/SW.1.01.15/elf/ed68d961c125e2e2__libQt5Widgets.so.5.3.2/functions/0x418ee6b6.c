// 功能：实现 leaveEvent：处理相关业务逻辑；调用 QMenuBar::leaveEvent、QWidget::hasFocus、FUN_4186e0fe、QAction::menu、FUN_418ee438，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：leaveEvent
// 地址：0x418ee6b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::leaveEvent(QEvent*) */

void QMenuBar::leaveEvent(QEvent *param_1)

{
  int iVar1;
  QAction *this;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QWidget::hasFocus((QWidget *)param_1);
  if (((iVar1 == 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x11c) << 0x1f))) ||
     ((this = (QAction *)FUN_4186e0fe(iVar2 + 0x10c), this != (QAction *)0x0 &&
      (iVar1 = QAction::menu(this), iVar1 == 0)))) {
    FUN_418ee438(iVar2,0,0);
    return;
  }
  return;
}
