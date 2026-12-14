// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、FUN_418e7078、QMetaObject::cast、QToolBar::isMovable，根据条件分支处理，返回处理结果。
// 名称：FUN_41901878
// 地址：0x41901878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41901878(QLayout *param_1)

{
  QToolBar *this;
  int iVar1;
  int iVar2;

  QLayout::parentWidget(param_1);
  this = (QToolBar *)FUN_418e7078();
  if (this != (QToolBar *)0x0) {
    iVar1 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
    iVar2 = QToolBar::isMovable(this);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      return iVar2;
    }
  }
  return 0;
}
